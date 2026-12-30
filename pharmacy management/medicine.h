
#ifndef MEDICINE_H
#define MEDICINE_H

#include <iostream>
#include <string>
using namespace std;

class Medicine {
private:
    int id;
    string name;
    string category;
    double price;
    int quantity;

public:
    Medicine();

    void setMedicine(int id, string name, string category,
        double price, int quantity);

    int getId();
    string getName();
    string getCategory();
    double getPrice();
    int getQuantity();

    void displayMedicine();
};

#endif
