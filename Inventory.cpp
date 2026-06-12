#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

class Product {
public:
    int id;
    string name;
    int quantity;
    double price;

    Product(int i, string n, int q, double p) : id(i), name(n), quantity(q), price(p) {}
};


vector<Product> inventory;

void saveToFile() {
    ofstream file("inventory.txt");
    for (const auto& p : inventory) {
        file << p.id << "," << p.name << "," << p.quantity << "," << p.price << "\n";
    }
    file.close();
}

void addProduct() {
    int id, quantity;
    string name;
    double price;

    cout << "\nEnter Product ID: ";
    cin >> id;
    cout << "Enter Product Name: ";
    cin >> name;
    cout << "Enter Quantity: ";
    cin >> quantity;
    cout << "Enter Price: ";
    cin >> price;

    inventory.push_back(Product(id, name, quantity, price));
    saveToFile();
    cout << "[+] Product successfully added and saved!\n";
}

void displayProducts() {
    if (inventory.empty()) {
        cout << "\n[-] Inventory is empty.\n";
        return;
    }

    cout << "\n-------------------------------------------------\n";
    cout << left << setw(10) << "ID" << setw(20) << "Name" << setw(10) << "Qty" << "Price" << "\n";
    cout << "-------------------------------------------------\n";
    for (const auto& p : inventory) {
        cout << left << setw(10) << p.id << setw(20) << p.name << setw(10) << p.quantity << "$" << p.price << "\n";
    }
    cout << "-------------------------------------------------\n";
}

int main() {
    int choice;

    do {
        cout << "\n=== INVENTORY MANAGEMENT SYSTEM ===\n";
        cout << "1. Add New Product\n";
        cout << "2. View All Products\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addProduct();
            break;
        case 2:
            displayProducts();
            break;
        case 3:
            cout << "Exiting system. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 3);
   
    
    return 0;

    
}