/*Corner Grocer CS 210 Project Three
 *Name: Joseph Nesci
 *Date: 12/10/2026
 */

#include "GroceryTracker.h"
#include <iostream>

using namespace std;

int main() {
    GroceryTracker tracker;

    // Read the purchases before showing the menu.
    if (!tracker.readFile("CS210_Project_Three_Input_File.txt")) {
        cout << "Error: Could not open the grocery input file.\n";
        return 1;
    }

    // Create the backup file automatically when the program starts.
    if (!tracker.saveBackup("frequency.dat")) {
        cout << "Error: Could not create frequency.dat.\n";
        return 1;
    }

    tracker.runMenu();
    return 0;
}
