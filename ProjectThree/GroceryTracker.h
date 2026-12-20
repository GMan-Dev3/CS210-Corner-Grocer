#pragma once
#ifndef GROCERYTRACKER_H
#define GROCERYTRACKER_H

#include <map>
#include <string>

#include "GroceryItem.h"

using namespace std;

class GroceryTracker {
private:
	//Stores grocery items using item names as the key 
	map<string, GroceryItem> inventoryMap;

public:
	// Default constructor
	GroceryTracker();

	// Reads inventory from input file
	void LoadInventory(const string& inputFilename);

	// Creates backup file (frequency.dat)
	void CreateBackupFile(const string& outputFilename);

	// Menu Option 1
	int GetItemFrequency(const string& searchItem);

	// Menu Option 2
	void PrintAllFrequencies();

	// Menu Option 3
	void PrintHistogram();
};

#endif
