#include "GroceryItem.h"

// Default constructor
GroceryItem::GroceryItem() {
	itemName = "";
	quantity = 0;
}

// Parameterized constructor
GroceryItem::GroceryItem(string name, int qty) {
	itemName = name;
	quantity = qty;
}

// Returns item name
string GroceryItem::GetItemName() const {
	return itemName;
}

// Returns quantity
int GroceryItem::GetQuantity() const {
	return quantity;
}

// Increase quantity by one
void GroceryItem::AddItem() {
	quantity++;
}
