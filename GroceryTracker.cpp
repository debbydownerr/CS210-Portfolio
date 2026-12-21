
#include "GroceryTracker.h"

#include <fstream>
#include <iostream>
#include <limits>

using namespace std;

bool GroceryTracker::readFile(const string& t_fileName) {
    ifstream inputFile(t_fileName);

    // Check if the input file opened correctly
    if (!inputFile.is_open()) {
        return false;
    }

    string item;
    while (inputFile >> item) {
        // Count how many times each item shows up in the file
        m_itemCounts[item]++;
    }

    inputFile.close();
    return true;
}

bool GroceryTracker::saveBackup(const string& t_fileName) const {
    ofstream outputFile(t_fileName);

    // Make sure the backup file was created
    if (!outputFile.is_open()) {
        return false;
    }

    // Save each item and its total to frequency.dat
    for (const auto& item : m_itemCounts) {
        outputFile << item.first << " " << item.second << endl;
    }

    outputFile.close();
    return true;
}

void GroceryTracker::showMenu() const {
    cout << "\n====== Corner Grocer Menu ======\n";
    cout << "1. Search for an item\n";
    cout << "2. Show all item frequencies\n";
    cout << "3. Show item histogram\n";
    cout << "4. Exit\n";
    cout << "Enter your choice: ";
}

void GroceryTracker::searchItem() const {
    string itemName;
    cout << "Enter an item name (example: Potatoes): ";
    getline(cin, itemName);

    // Look for the item in the map
    auto foundItem = m_itemCounts.find(itemName);

    if (foundItem != m_itemCounts.end()) {
        cout << itemName << " was purchased " << foundItem->second << " times.\n";
    }
    else {
        // Display zero if the item was not found
        cout << itemName << " was purchased 0 times.\n";
    }
}

void GroceryTracker::showAllItems() const {
    cout << "\nItem Frequencies\n";
    cout << "------------------------\n";

    // Display every item and how many times it was purchased
    for (const auto& item : m_itemCounts) {
        cout << item.first << " " << item.second << endl;
    }
}

void GroceryTracker::showHistogram() const {
    cout << "\nItem Histogram\n";
    cout << "------------------------\n";

    for (const auto& item : m_itemCounts) {
        // Print one star for each time an item was purchased
        cout << item.first << " " << string(item.second, '*') << endl;
    }
}

void GroceryTracker::runMenu() const {
    int choice = 0;

    // Keep showing the menu until the user chooses to exit
    while (choice != 4) {
        showMenu();

        if (!(cin >> choice)) {
            if (cin.eof()) {
                break;
            }

            // Clear invalid input so the user can try again
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a number from 1 to 4.\n";
            continue;
        }

        // Remove leftover input before reading another response
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1) {
            searchItem();
        }
        else if (choice == 2) {
            showAllItems();
        }
        else if (choice == 3) {
            showHistogram();
        }
        else if (choice == 4) {
            cout << "Thanks for using Corner Grocer!\n";
        }
        else {
            cout << "Please choose a number from 1 to 4.\n";
        }
    }
}
