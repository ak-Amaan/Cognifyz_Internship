#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Item {
private:
    int id;
    string name;
    int quantity;

public:
    Item(int i, string n, int q) {
        id = i;
        name = n;
        quantity = q;
    }

    void display() const {
        cout << "ID: " << id 
             << " | Name: " << name 
             << " | Quantity: " << quantity << endl;
    }

    int getId() const {
        return id;
    }

    string getName() const {
        return name;
    }
};

string toLower(string str) {
    for (char &c : str) {
        c = tolower(c);
    }
    return str;
}

void addItem(vector<Item>& inventory) {
    int id, quantity;
    string name;

    cout << "Enter item ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter item name: ";
    getline(cin, name);

    cout << "Enter quantity: ";
    cin >> quantity;

    inventory.push_back(Item(id, name, quantity));

    cout << "Item added successfully!\n";
}


void displayItems(const vector<Item>& inventory) {
    if (inventory.empty()) {
        cout << "Inventory is empty.\n";
        return;
    }

    cout << "\nInventory List:\n";
    for (const auto& item : inventory) {
        item.display();
    }
}


void searchById(const vector<Item>& inventory) {
    int searchId;
    bool found = false;

    cout << "Enter ID to search: ";
    cin >> searchId;

    for (const auto& item : inventory) {
        if (item.getId() == searchId) {
            cout << "Item Found:\n";
            item.display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Item not found.\n";
    }
}

void searchByName(const vector<Item>& inventory) {
    string searchName;
    bool found = false;

    cin.ignore();

    cout << "Enter name to search: ";
    getline(cin, searchName);

    string searchLower = toLower(searchName);

    for (const auto& item : inventory) {
        if (toLower(item.getName()) == searchLower) {
            cout << "Item Found:\n";
            item.display();
            found = true;
        }
    }

    if (!found) {
        cout << "Item not found.\n";
    }
}

int main() {
    vector<Item> inventory;
    int choice;

    while (true) {
        cout << "\n Inventory Management System \n";
        cout << "1. Add Item\n";
        cout << "2. Display Items\n";
        cout << "3. Search by ID\n";
        cout << "4. Search by Name\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number.\n";

            cin.clear();
            cin.ignore(1000, '\n'); 

            continue;
        }

        switch (choice) {
            case 1:
                addItem(inventory);
                break;

            case 2:
                displayItems(inventory);
                break;

            case 3:
                searchById(inventory);
                break;

            case 4:
                searchByName(inventory);
                break;

            case 5:
                cout << "Exiting program...\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";

        }
    }

    return 0;
}