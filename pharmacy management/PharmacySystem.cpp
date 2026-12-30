
#include "PharmacySystem.h"
#include <iomanip>
#include <limits>

PharmacySystem::PharmacySystem() {
    loadMedicines();
    loadCustomers();
}

void PharmacySystem::loadMedicines() {
    medicines.clear();
    ifstream file("medicines.txt");

    Medicine m;
    int id, quantity;
    string name, category;
    double price;

    while (file >> id) {
        file.ignore();
        getline(file, name);
        getline(file, category);
        file >> price >> quantity;
        file.ignore();

        m.setMedicine(id, name, category, price, quantity);
        medicines.push_back(m);
    }

    file.close();
}

void PharmacySystem::saveMedicines() {
    ofstream file("medicines.txt");

    for (int i = 0; i < medicines.size(); i++) {
        file << medicines[i].getId() << endl;
        file << medicines[i].getName() << endl;
        file << medicines[i].getCategory() << endl;
        file << medicines[i].getPrice() << endl;
        file << medicines[i].getQuantity() << endl;
    }

    file.close();
}

void PharmacySystem::loadCustomers() {
    customers.clear();
    ifstream file("customers.txt");

    Customer c;
    int id;
    string name, phone;

    while (file >> id) {
        file.ignore();
        getline(file, name);
        getline(file, phone);

        c.setCustomer(id, name, phone);
        customers.push_back(c);
    }

    file.close();
}

void PharmacySystem::saveCustomers() {
    ofstream file("customers.txt");

    for (int i = 0; i < customers.size(); i++) {
        file << customers[i].getCustomerId() << endl;
        file << customers[i].getCustomerName() << endl;
        file << customers[i].getPhoneNumber() << endl;
    }

    file.close();
}

void PharmacySystem::addMedicine() {
    Medicine m;
    int id, quantity;
    string name, category;
    double price;

    cout << "\nEnter Medicine ID: ";
    cin >> id;

    for (int i = 0; i < medicines.size(); i++) {
        if (medicines[i].getId() == id) {
            cout << "Medicine ID already exists!\n";
            return;
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Medicine Name: ";
    getline(cin, name);

    cout << "Enter Category: ";
    getline(cin, category);

    cout << "Enter Price (Rs.): ";
    cin >> price;

    cout << "Enter Quantity: ";
    cin >> quantity;

    if (price < 0 || quantity < 0) {
        cout << "Invalid price or quantity!\n";
        return;
    }

    m.setMedicine(id, name, category, price, quantity);
    medicines.push_back(m);

    saveMedicines();
    cout << "Medicine added successfully!\n";
}

void PharmacySystem::viewMedicines() {
    if (medicines.empty()) {
        cout << "\nNo medicines available.\n";
        return;
    }

    cout << "\n--- Medicine List ---\n";

    for (int i = 0; i < medicines.size(); i++) {
        medicines[i].displayMedicine();
    }
}

void PharmacySystem::searchMedicine() {
    int id;
    cout << "\nEnter Medicine ID to search: ";
    cin >> id;

    for (int i = 0; i < medicines.size(); i++) {
        if (medicines[i].getId() == id) {
            medicines[i].displayMedicine();
            return;
        }
    }

    cout << "Medicine not found!\n";
}

void PharmacySystem::updateMedicine() {
    int id;
    cout << "\nEnter Medicine ID to update: ";
    cin >> id;

    for (int i = 0; i < medicines.size(); i++) {
        if (medicines[i].getId() == id) {
            string name, category;
            double price;
            int quantity;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter New Name: ";
            getline(cin, name);

            cout << "Enter New Category: ";
            getline(cin, category);

            cout << "Enter New Price: ";
            cin >> price;

            cout << "Enter New Quantity: ";
            cin >> quantity;

            if (price < 0 || quantity < 0) {
                cout << "Invalid price or quantity!\n";
                return;
            }

            medicines[i].setMedicine(id, name, category, price, quantity);
            saveMedicines();

            cout << "Medicine updated successfully!\n";
            return;
        }
    }

    cout << "Medicine not found!\n";
}

void PharmacySystem::deleteMedicine() {
    int id;
    cout << "\nEnter Medicine ID to delete: ";
    cin >> id;

    for (int i = 0; i < medicines.size(); i++) {
        if (medicines[i].getId() == id) {
            medicines.erase(medicines.begin() + i);
            saveMedicines();

            cout << "Medicine deleted successfully!\n";
            return;
        }
    }

    cout << "Medicine not found!\n";
}

void PharmacySystem::addCustomer() {
    Customer c;
    int id;
    string name, phone;

    cout << "\nEnter Customer ID: ";
    cin >> id;

    for (int i = 0; i < customers.size(); i++) {
        if (customers[i].getCustomerId() == id) {
            cout << "Customer ID already exists!\n";
            return;
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Customer Name: ";
    getline(cin, name);

    cout << "Enter Phone Number: ";
    getline(cin, phone);

    c.setCustomer(id, name, phone);
    customers.push_back(c);

    saveCustomers();
    cout << "Customer added successfully!\n";
}

void PharmacySystem::viewCustomers() {
    if (customers.empty()) {
        cout << "\nNo customers available.\n";
        return;
    }

    cout << "\n--- Customer List ---\n";

    for (int i = 0; i < customers.size(); i++) {
        customers[i].displayCustomer();
    }
}

void PharmacySystem::sellMedicine() {
    int id, quantity;

    cout << "\nEnter Medicine ID: ";
    cin >> id;

    for (int i = 0; i < medicines.size(); i++) {
        if (medicines[i].getId() == id) {
            cout << "Medicine: " << medicines[i].getName() << endl;
            cout << "Available Quantity: " << medicines[i].getQuantity() << endl;

            cout << "Enter Quantity to Sell: ";
            cin >> quantity;

            if (quantity <= 0 || quantity > medicines[i].getQuantity()) {
                cout << "Invalid quantity!\n";
                return;
            }

            double total = quantity * medicines[i].getPrice();

            medicines[i].setMedicine(
                medicines[i].getId(),
                medicines[i].getName(),
                medicines[i].getCategory(),
                medicines[i].getPrice(),
                medicines[i].getQuantity() - quantity
            );

            saveMedicines();

            cout << "\n--- Sale Receipt ---\n";
            cout << "Medicine: " << medicines[i].getName() << endl;
            cout << "Quantity: " << quantity << endl;
            cout << "Total Bill: Rs. " << total << endl;

            return;
        }
    }

    cout << "Medicine not found!\n";
}

void PharmacySystem::showMenu() {
    int choice;

    do {
        cout << "\n========== PHARMACY MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Medicine\n";
        cout << "2. View Medicines\n";
        cout << "3. Search Medicine\n";
        cout << "4. Update Medicine\n";
        cout << "5. Delete Medicine\n";
        cout << "6. Add Customer\n";
        cout << "7. View Customers\n";
        cout << "8. Sell Medicine\n";
        cout << "9. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: addMedicine(); break;
        case 2: viewMedicines(); break;
        case 3: searchMedicine(); break;
        case 4: updateMedicine(); break;
        case 5: deleteMedicine(); break;
        case 6: addCustomer(); break;
        case 7: viewCustomers(); break;
        case 8: sellMedicine(); break;
        case 9: cout << "Thank you for using our Pharmacy System!\n"; break;
        default: cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 9);
}
