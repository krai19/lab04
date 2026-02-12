#include <string>
#include <iostream>
#include <iomanip>
#include <sstream>
#include <map>
#include <string>

#include "IceCreamOrder.h"
#include "IceCreamItem.h"
#include "CustomItem.h"
#include "PreMadeItem.h"

using namespace std;

CustomItem::CustomItem(std::string size) : IceCreamItem(size) {
	if (size == "small"){
		price = 3.00;
	}
	else if (size == "medium"){
		price = 5.00;
	}
	else if (size == "large"){
		price = 6.50;
	}
	else {
		price = 0;
	}
}

CustomItem::~CustomItem(){}

void CustomItem::addTopping(std::string topping){
	toppings[topping]++;
}

	double CustomItem::getPrice(){
		double total = price;

		int totalOunces = 0;
		for (const auto& pair : toppings) {
			totalOunces += pair.second;
		}

		total += totalOunces * 0.40;

		return total;
	}

	std::string CustomItem::composeItem() {
		std::ostringstream output;

		output << size << " custom ice cream";

		for (const auto& pair : toppings) {
			output << "\n  "
				<< pair.first
				<< " (" << pair.second << " oz)";
		}

		return output.str();
	}


