#include "GroceryTracker.h"

// Reads grocery items and counts how often each appears.
void GroceryTracker::LoadItems(const string& filename) {
    ifstream inputFile(filename);

    if (!inputFile.is_open()) {
        cerr << "Error: Could not open " << filename << endl;
        return;
    }

    string item;

    while (inputFile >> item) {
        itemFrequency[item]++;
    }

    inputFile.close();
}

// Creates a backup file containing grocery item frequencies.
void GroceryTracker::SaveFrequencyData() {
    ofstream outputFile("frequency.dat");

    if (!outputFile.is_open()) {
        cerr << "Error: Could not create frequency.dat" << endl;
        return;
    }

    for (const auto& item : itemFrequency) {
        outputFile << item.first << " " << item.second << endl;
    }

    outputFile.close();
}

// Searches for a specific grocery item.
void GroceryTracker::SearchItem(const string& itemName) {
    auto it = itemFrequency.find(itemName);

    if (it != itemFrequency.end()) {
        cout << itemName << " was purchased "
            << it->second << " times." << endl;
    }
    else {
        cout << itemName << " was purchased 0 times." << endl;
    }
}

// Displays all grocery items and their purchase frequencies.
void GroceryTracker::DisplayAllItems() {
    cout << "\nGrocery Item Frequencies:\n";

    for (const auto& item : itemFrequency) {
        cout << item.first << " " << item.second << endl;
    }
}

// Displays a histogram using asterisks.
void GroceryTracker::DisplayHistogram() {
    cout << "\nGrocery Item Histogram:\n";

    for (const auto& item : itemFrequency) {
        cout << item.first << " "
            << string(item.second, '*') << endl;
    }
}