
#include "Medicine.h"

Medicine::Medicine() {
    id = 0;
    name = "";
    category = "";
    price = 0;
    quantity = 0;
}

void Medicine::setMedicine(int id, string name, string category,
    double price, int quantity) {
    this->id = id;
    this->name = name;
    this->category = category;
    this->price = price;
    this->quantity = quantity;
}

int Medicine::getId() {
    return id;
}

string Medicine::getName() {
    return name;
}

string Medicine::getCategory() {
    return category;
}

double Medicine::getPrice() {
    return price;
}

int Medicine::getQuantity() {
    return quantity;
}

void Medicine::displayMedicine() {
    cout << "\nMedicine ID: " << id;
    cout << "\nName: " << name;
    cout << "\nCategory: " << category;
    cout << "\nPrice: Rs. " << price;
    cout << "\nQuantity: " << quantity << endl;
}
