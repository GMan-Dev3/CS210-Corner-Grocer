// Guillermo Manrique
// CS 210
// Professor Chan
// 12.13.26

// Corner Grocer's item-tracking program

// List items purchased in chronological order from the time the store opens to the time is closes

#include <iostream>
#include <limits>

#include "GroceryTracker.h"

using namespace std;

// Display menu options 
void DisplayMenu() {
	cout << "\n==================================" << endl;
	cout << "       CORNER GROCER MENU" << endl;
	cout << "==================================" << endl;
	cout << "1. Search for item frequency" << endl;
	cout << "2. Display all frequencies" << endl;
	cout << "3. Display histogram" << endl;
	cout << "4. Exit Program" << endl;
	cout << "==================================" << endl;
	cout << "Enter your choice: ";
}

int main() {

	GroceryTracker tracker;

	int userChoice = 0;
	string searchItem;
	int itemFrequency = 0;

	// Load inventory once at startup
	tracker.LoadInventory(
		"CS210_Project_Three_Input_File.txt"
	);

	// Create frequency.dat automatically
	tracker.CreateBackupFile(
		"frequency.dat"
	);

	while (userChoice != 4) {

		DisplayMenu();

		cin >> userChoice;

		// Validate numeric menu input
		if (cin.fail()) {

			cin.clear();

			cin.ignore(
				numeric_limits<streamsize>::max(),
				'\n'
			);

			cout << "\nInvalid input. Please enter 1-4."
				<< endl;

			continue;
		}

		switch (userChoice) {

		case 1:

			cout << "\nEnter item name: ";
			cin >> searchItem;

			itemFrequency =
				tracker.GetItemFrequency(searchItem);

			cout << searchItem
				<< " was purchased "
				<< itemFrequency
				<< " time(s)." << endl;

			break;

		case 2:

			cout << "\nItem Frequencies" << endl;
			cout << "-------------------" << endl;

			tracker.PrintAllFrequencies();

			break;

		case 3:

			cout << "\nPurchase Histogram" << endl;
			cout << "-------------------" << endl;

			tracker.PrintHistogram();

			break;

		case 4:
			
			cout << "\nThank you for using Corner Grocer." << endl;
			cout << "Program ending..." << endl;

			break;

		default:

			cout << "\nInvalid option." << "Please select 1-4." << endl;
		}
	}

	return 0;
}