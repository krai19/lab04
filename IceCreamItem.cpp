#include <string>
#include <iostream>
#include <iomanip>
#include <sstream>

#include "IceCreamOrder.h"

#include "IceCreamItem.h"
#include "CustomItem.h"
#include "PreMadeItem.h"

using namespace std;

IceCreamItem::IceCreamItem(std::string size){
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
		price = 0.0;
	}
}
