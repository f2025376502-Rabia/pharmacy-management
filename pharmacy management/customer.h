
#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <iostream>
#include <string>
using namespace std;

class Customer {
private:
    int customerId;
    string customerName;
    string phoneNumber;

public:
    Customer();

    void setCustomer(int id, string name, string phone);

    int getCustomerId();
    string getCustomerName();
    string getPhoneNumber();

    void displayCustomer();
};

#endif
#pragma once
