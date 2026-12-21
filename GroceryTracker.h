#ifndef GROCERYTRACKER_H
#define GROCERYTRACKER_H

#include <iostream>
#include <fstream>
#include <string>
#include <map>

using namespace std;

class GroceryTracker {
private:
    map<string, int> itemFrequency;

public:
    // Reads grocery items from the input file
    void LoadItems(const string& filename);

    // Creates the frequency.dat backup file
    void SaveFrequencyData();

    // Displays how often a specific item was purchased
    void SearchItem(const string& itemName);

    // Displays all grocery items and their frequencies
    void DisplayAllItems();

    // Displays a histogram of grocery item frequencies
    void DisplayHistogram();
};

#endif
