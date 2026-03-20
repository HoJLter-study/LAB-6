#include "restaurant.h"
#include <iostream>


int main() {
	Restaurant rest("Shaurma", 300);


	rest.addWorker(std::make_unique<Waiter>("Ivan", 18, "+79506135435", true, 4.5f, 1353));
	rest.addWorker(std::make_unique<Chief>("Petyha", 25, "+79506121335", 3, 13, "Senior", 4));
	rest.addWorker(std::make_unique<Cashier>("Grisha", 27, "+7950612335", 137, 140505));

	std::cout << rest;
}