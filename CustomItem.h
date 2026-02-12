#ifndef CUSTOMITEM_H
#define CUSTOMITEM_H

#include <string>
#include <iostream>
#include <iomanip>
#include <sstream>
#include <map>
#include <string>

#include "IceCreamOrder.h"
#include "IceCreamItem.h"


class CustomItem: public IceCreamItem {
public:
	CustomItem(std::string size);

	virtual ~CustomItem();

	void addTopping(std::string topping);

	double getPrice();

	std::string composeItem();

protected:
	double price;
	std::map<std::string, int> toppings;
};

#endif