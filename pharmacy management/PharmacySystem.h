
#ifndef PHARMACYSYSTEM_H
#define PHARMACYSYSTEM_H

#include "Medicine.h"
#include "Customer.h"
#include <vector>
#include <fstream>

class PharmacySystem {
private:
    vector<Medicine> medicines;
    vector<Customer> customers;

    void loadMedicines();
    void saveMedicines();

    void loadCustomers();
    void saveCustomers();

public:
    PharmacySystem();

    void addMedicine();
    void viewMedicines();
    void searchMedicine();
    void updateMedicine();
    void deleteMedicine();

    void addCustomer();
    void viewCustomers();

    void sellMedicine();

    void showMenu();
};

#endif
#pragma once
