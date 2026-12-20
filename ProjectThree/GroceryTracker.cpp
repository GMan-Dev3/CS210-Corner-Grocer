#include "GroceryTracker.h"

#include <iostream>
#include <fstream>

using namespace std;

// Default constructor
GroceryTracker::GroceryTracker() {
	// No special initialization required
}

// Reads inventory file and stores data in the map 
void GroceryTracker::LoadInventory(const string& inputFilename) {

	// Clear existing inventory before reloading
	inventoryMap.clear();

	ifstream inputFile(inputFilename);

	if (!inputFile.is_open()) {
		cout << "Error: Unable to open input file." << endl;
		return;
	}

	string itemName;

	while (inputFile >> itemName) {

		// Item already exists
		if (inventoryMap.find(itemName) != inventoryMap.end()) {

			inventoryMap[itemName].AddItem();

		}
		else {

			// New item starts with quantity of 1
			GroceryItem newItem(itemName, 1);

			inventoryMap.insert(
				pair<string, GroceryItem>(
					itemName,
					newItem
				)
			);
		}
	    }

		inputFile.close();
	
    }

	// Creates frequency.dat backup file
	void GroceryTracker::CreateBackupFile(const string & outputFilename) {

		ofstream outputFile(outputFilename);

		if (!outputFile.is_open()) {
			cout << "Error: Unable to create backup file." << endl;
			return;
		}

		for (const auto& itemPair : inventoryMap) {

			outputFile
				<< itemPair.second.GetItemName()
				<< " "
				<< itemPair.second.GetQuantity()
				<< endl;
		}

		outputFile.close();
	}

	// Returns frequency of requested item
	int GroceryTracker::GetItemFrequency(const string& searchItem) {

		auto itemLocation = inventoryMap.find(searchItem);

		if (itemLocation != inventoryMap.end()) {

			return itemLocation->second.GetQuantity();
		}

		return 0;

	}

	// Display all grocery items and frequencies
	void GroceryTracker::PrintAllFrequencies() {

		for (const auto& itemPair : inventoryMap) {

			cout
				<< itemPair.second.GetItemName()
				<< " "
				<< itemPair.second.GetQuantity()
				<< endl;
		}
	}

	// Displays histogram
	void GroceryTracker::PrintHistogram() {

		for (const auto& itemPair : inventoryMap) {

			cout << itemPair.second.GetItemName() << " ";

			for (int i = 0;
				i < itemPair.second.GetQuantity();
				i++) {

				cout << "*";
			}

			cout << endl;
		}
	}

