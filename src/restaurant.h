#include <iostream>
#include <vector>
#include <memory>


// WORKERS START
class Worker {
private:
	std::string name;
	uint8_t age;
	std::string phone;
public:
	Worker(const std::string&, uint8_t, const std::string&);

	const std::string& getName() const;
	uint8_t getAge() const;
	const std::string& getPhone() const;

	virtual ~Worker() = default;
	virtual void print(std::ostream&) const;
};
std::ostream& operator<<(std::ostream&, const Worker&);

//
class Chief : public Worker {
private:
	uint8_t expYears;
	uint8_t maxLoad;
	std::string qualification;
	uint8_t kitchenSlot;
public:
	Chief(const std::string&, uint8_t, const std::string&,
		uint8_t, uint8_t, const std::string&, uint8_t);

	uint8_t getExp() const;
	uint8_t getMaxLoad() const;
	const std::string& getQual() const;
	uint8_t getKitchenSlot() const;

	void print(std::ostream&) const override;
};

//
class Waiter : public Worker {
private:
	bool busyState;
	float rating;
	uint16_t servedClients;
public:
	Waiter(const std::string&, uint8_t, const std::string&,
		bool, float, uint16_t);

	bool isBusy() const;
	float getRating() const;
	uint16_t getServedClients() const;

	void print(std::ostream&) const override;
};

//
class Cashier : public Worker {
private:
	uint16_t transactionsCount;
	uint32_t totalCash;

public:
	Cashier(const std::string&, uint8_t, const std::string&,
		uint16_t, uint32_t);

	uint16_t getTransCount() const;
	uint32_t getTotalCash() const;

	void print(std::ostream&) const override;


};
// WORKERS END


class Restaurant {
private:
	std::string name;
	uint16_t people_capacity;
	std::vector<std::unique_ptr<Worker>> workers;

public:
	const std::string& getName() const;
	uint16_t getCapacity() const;
	const std::vector<std::unique_ptr<Worker>>& getWorkers() const;

	int addWorker(std::unique_ptr<Worker>);
	int delWorker(int);

	Restaurant(std::string name, uint16_t capacity): name(name), people_capacity(capacity){}
};

std::ostream& operator<<(std::ostream&, const Restaurant&);

