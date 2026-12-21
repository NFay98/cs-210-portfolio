#include <iostream>
#include <string>
#include <limits>
#include "GroceryTracker.h"

using namespace std;

int main() {
    GroceryTracker tracker;

    // Load grocery purchase records.
    tracker.LoadItems("CS210_Project_Three_Input_File.txt");

    // Automatically create the backup file.
    tracker.SaveFrequencyData();

    int menuChoice = 0;
    string itemName;

    // Keep displaying the menu until the user exits.
    while (menuChoice != 4) {
        cout << "\n=================================\n";
        cout << "     CORNER GROCER TRACKER\n";
        cout << "=================================\n";
        cout << "1. Search for an item\n";
        cout << "2. Display all item frequencies\n";
        cout << "3. Display frequency histogram\n";
        cout << "4. Exit program\n";
        cout << "=================================\n";
        cout << "Enter your choice (1-4): ";

        // Validate menu input.
        if (!(cin >> menuChoice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid input. Please enter a number from 1 to 4.\n";
            menuChoice = 0;
            continue;
        }

        switch (menuChoice) {
        case 1:
            cout << "Enter the grocery item: ";
            cin >> itemName;
            tracker.SearchItem(itemName);
            break;

        case 2:
            tracker.DisplayAllItems();
            break;

        case 3:
            tracker.DisplayHistogram();
            break;

        case 4:
            cout << "Thank you for using Corner Grocer Tracker!\n";
            break;

        default:
            cout << "Invalid choice. Please select 1 through 4.\n";
            break;
        }
    }

    return 0;
}
