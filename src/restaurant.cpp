#include <iostream>
#include "restaurant.h"

// WORKER
const std::string& Worker::getName() const { return name; }
uint8_t Worker::getAge() const { return age; }
const std::string& Worker::getPhone() const { return phone; }

Worker::Worker(const std::string& n, uint8_t a, const std::string& ph):
			   name(n), age(a), phone(ph){};


void Worker::print(std::ostream& output) const{
	output << "\n- Name: " << name <<
		"\n- Age: " << (int)age << 
		"\n- Phone: " << phone;
}

std::ostream& operator<<(std::ostream& output, const Worker& instance) {
	instance.print(output);
	return output;
}


//Chief
uint8_t Chief::getExp() const { return expYears; }
const std::string& Chief::getQual() const { return qualification; }
uint8_t Chief::getMaxLoad() const { return maxLoad; }
uint8_t Chief::getKitchenSlot() const { return kitchenSlot; }

Chief::Chief(const std::string& name, uint8_t age, const std::string& phone, 
	uint8_t expYears, uint8_t maxLoad, const std::string& qual, uint8_t kitchenSlot):
	Worker(name, age, phone), 
	expYears(expYears), 
	maxLoad(maxLoad), 
	qualification(qual), 
	kitchenSlot(kitchenSlot){};

void Chief::print(std::ostream& output) const{
	output << "\n\tCheif:";
	Worker::print(output);
	output << "\nSpecial info:\n";
	output << "- Qualification: " << qualification << '\n';
	output << "- Experience years: " << expYears << '\n';
	output << "- Max load: " << maxLoad << '\n';
	output << "- Kitchen slot: " << kitchenSlot << '\n';
}

//Waiter


bool Waiter::isBusy() const { return busyState; } 
float Waiter::getRating() const { return rating; }
uint16_t Waiter::getServedClients() const { return servedClients; }

Waiter::Waiter(const std::string& name, uint8_t age, const std::string& phone,
	bool busyState, float rating, uint16_t servedClients): 
	Worker(name, age, phone),
	busyState(busyState),
	rating(rating),
	servedClients(servedClients) {}

void Waiter::print(std::ostream& output) const {
	output << "\n\tWaiter:";

	Worker::print(output);

	output << "\nSpecial info:\n";
	output << "- Busy: " << (busyState ? "Yes" : "No") << '\n';
	output << "- Rating: " << rating << '\n';
	output << "- Served clients: " << servedClients << '\n';
}

// CASHIER
uint16_t Cashier::getTransCount() const { return transactionsCount; }
uint32_t Cashier::getTotalCash() const { return totalCash; }

Cashier::Cashier(const std::string& name, uint8_t age, const std::string& phone,
	uint16_t transactionsCount, uint32_t totalCash)
	: Worker(name, age, phone),
	transactionsCount(transactionsCount),
	totalCash(totalCash) {
}

void Cashier::print(std::ostream& output) const {
	output << "\n\tCashier:";

	Worker::print(output);

	output << "\nSpecial info:\n";
	output << "- Transactions count: " << transactionsCount << '\n';
	output << "- Total cash: " << totalCash << '\n';
}

//RESTAURANT

const std::string& Restaurant::getName() const { return name; }
uint16_t Restaurant::getCapacity() const { return people_capacity; }

int Restaurant::addWorker(std::unique_ptr<Worker> worker) {
	workers.push_back(std::move(worker));
	return workers.size() - 1;
}

int Restaurant::delWorker(int index) {
	if (index < 0 || index >= workers.size())
		return -1;

	workers.erase(workers.begin() + index);
	return 0;
}


const std::vector<std::unique_ptr<Worker>>& Restaurant::getWorkers() const{
	return workers;
}

std::ostream& operator<<(std::ostream& output, const Restaurant& rest){
	const std::vector<std::unique_ptr<Worker>>& workers = rest.getWorkers();

	output << "RESTAURANT";
	output << "\n- Name: " << rest.getName();
	output << "\n- People capacity: " << rest.getCapacity();
	output << "\nWORKERS: ";
	for (const std::unique_ptr<Worker>& worker : workers) {
		output << *worker;
	}

	return output;
}

