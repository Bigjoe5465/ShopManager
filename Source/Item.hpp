#ifndef ITEM_HPP
#define ITEM_HPP

#include<iostream>
#include<string>

int NumberOfCategorie = 5;

enum Categorie
{
    Alimentaire,
    Divertissement,
    Electronique,
    Mobilier,
    Autre
};

std::string CategorieName[5] =
{
    "Alimentaire",
    "Divertissement",
    "Electronique",
    "Mobilier",
    "Autre"
};

class Item
{
    public:
    //Constructeur
    Item(unsigned int ID, std::string Name, std::string Description, 
        unsigned int Price, unsigned int Quantity, unsigned int MaxQuantity,
        Categorie Type);

    //Acceder aux attributs
    void GetName(std::string& Name);
    void GetDescription(std::string& Description);
    void GetPrice(unsigned int& Price);
    void GetQuantity(unsigned int& Quantity);
    void GetType(Categorie& Type);

    //Modifier les attributs
    void AddItem(unsigned int ToAd);
    void RemoveItem(unsigned int ToRemove);
    void ModifyPrice(unsigned int NewPrice);
    void ModifyMaxQuantity(unsigned int NewMax);
    void ChangeCategory(Categorie NewType);
    void ChangeName(std::string NewName);
    void ChangeDescription(std::string NewDescription);

    private:
    unsigned int ItemID;
    std::string ItemName;
    std::string ItemDescription;
    unsigned int ItemPrice;
    unsigned int ItemQuantity;
    unsigned int ItemMaxQuantity;
    Categorie ItemType;
};

#endif