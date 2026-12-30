
#include "Customer.h"

Customer::Customer() {
    customerId = 0;
    customerName = "";
    phoneNumber = "";
}

void Customer::setCustomer(int id, string name, string phone) {
    customerId = id;
    customerName = name;
    phoneNumber = phone;
}

int Customer::getCustomerId() {
    return customerId;
}

string Customer::getCustomerName() {
    return customerName;
}

string Customer::getPhoneNumber() {
    return phoneNumber;
}

void Customer::displayCustomer() {
    cout << "\nCustomer ID: " << customerId;
    cout << "\nCustomer Name: " << customerName;
    cout << "\nPhone Number: " << phoneNumber << endl;
}
