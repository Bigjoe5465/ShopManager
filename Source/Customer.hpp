#ifndef CUSTOMER_HPP
#define CUSTOMER_HPP

#include<iostream>
#include<string>
#include<vector>
#include"Item.hpp"

class Customer
{
    public:
    //Constructeur
    Customer(unsigned int ID, std::string FName, 
        std::string LName, unsigned int Cellphone);

    //Acceder aux attributs
    void GetID();
    void GetName(std::string& FirstName, std::string& LastName);
    void GetCellphone();
    void GetPurchaseHistory();

    //Modifier les attributs
    void ChangeName(std::string FirstName, std::string LastName);

    private: 
    unsigned int CustomerID;
    std::string CustomerFirstName;
    std::string CustomerLastName;
    unsigned int CustomerCellphone;
    std::vector<Item> CustomerPurchaseHistory;
};

#endif