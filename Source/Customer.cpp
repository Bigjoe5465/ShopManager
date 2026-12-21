#include"Customer.hpp"

//Constructeur
Customer::Customer(unsigned int ID, std::string FName, 
        std::string LName, unsigned int Cellphone) :
        CustomerID(ID), CustomerFName(FName), 
        CustomerLName(LName), CustomerCellphone(Cellphone)
{}

//Acceder aux attributs
