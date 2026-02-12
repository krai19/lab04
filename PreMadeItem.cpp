#include <string>
#include <iostream>
#include <iomanip>
#include <sstream>

#include "IceCreamOrder.h"
#include "IceCreamItem.h"
#include "CustomItem.h"
#include "PreMadeItem.h"

	PreMadeItem::PreMadeItem(std::string name, std::string size) : IceCreamItem(size){
		
		thisName = name;

		if (size == "small"){
			price = 4.00;
		}
		else if (size == "medium"){
			price = 6.00;
		}
		else if (size == "large"){
			price = 7.50;
		}
		else {
			price = 0;
		}
	}

	PreMadeItem::~PreMadeItem() {}
	
	std::string PreMadeItem::composeItem() {
		std::stringstream ss;
    
        ss << std::fixed << std::setprecision(2);
        
        ss << "Pre-made Size: " << size << "\n";
        ss << "Pre-made Item: " << thisName << "\n";
        ss << "Price: $" << price << "\n";
        
		ss << "-----\n";
        ss << "Total: $" << price << "\n";

        return ss.str();
	}

	double PreMadeItem::getPrice(){
		return price;
	}
