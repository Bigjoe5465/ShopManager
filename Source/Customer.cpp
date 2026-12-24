#include"Customer.hpp"

//Constructeur
Customer::Customer(unsigned int ID, std::string FName, 
        std::string LName, unsigned int Cellphone) :
        CustomerID(ID), CustomerFirstName(FName), 
        CustomerLastName(LName), CustomerCellphone(Cellphone)
{}

//Acceder aux attributs
void Customer::GetID(unsigned int& ID)
{
        ID = CustomerID;
}

void Customer::GetName(std::string& FirstName, std::string& LastName)
{
        FirstName = CustomerFirstName;
        LastName = CustomerLastName;
}

void Customer::GetCellphone(unsigned int& Cellphone)
{
        Cellphone = CustomerCellphone;
}

void Customer::GetPurchaseHistory(std::vector<Item>& PurchaseHistory)
{
        PurchaseHistory = CustomerPurchaseHistory;
}

void Customer::ChangeName(std::string NewFirstName, std::string NewLastName)
{
        CustomerFirstName = NewFirstName;
        CustomerLastName = NewLastName;
}