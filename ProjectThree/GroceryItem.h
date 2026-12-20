#pragma once
#ifndef GROCERYITEM_H
#define GROCERYITEM_H

#include <string>

using namespace std;

class GroceryItem {
private:
	string itemName;
	int quantity;

public:
	// Default constructor
	GroceryItem();

	// Parameterized constructor
	GroceryItem(string name, int qty);

	// Accessors
	string GetItemName() const;
	int GetQuantity() const;

	// Increase quantity by one
	void AddItem();
};

#endif