
#ifndef CORNERGROCER_GROCERYTRACKER_H_
#define CORNERGROCER_GROCERYTRACKER_H_

#include <map>
#include <string>

class GroceryTracker {
public:
    // Reads the grocery items from the input file
    bool readFile(const std::string& t_fileName);

    // Saves the item counts to a backup file
    bool saveBackup(const std::string& t_fileName) const;

    // Runs the menu until the user chooses to exit
    void runMenu() const;

private:
    // Stores each grocery item and how many times it was purchased
    std::map<std::string, int> m_itemCounts;

    // Displays the menu options
    void showMenu() const;

    // Searches for an item and displays its count
    void searchItem() const;

    // Displays the purchase count for every item
    void showAllItems() const;

    // Displays the item counts using stars
    void showHistogram() const;
};

#endif
