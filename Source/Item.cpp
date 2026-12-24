#include "Item.hpp"

//Constructeur
Item::Item(unsigned int ID,  std::string Name, std::string Description, 
    unsigned int Price, unsigned int Quantity, unsigned int MaxQuantity, Categorie Type) :
    ItemID(ID), ItemName(Name), ItemDescription(Description), ItemPrice(Price), 
    ItemQuantity(Quantity), ItemMaxQuantity(MaxQuantity), ItemType(Type){}

//Acceder aux attributs
void Item::GetID(unsigned int& ID)
{
    ID = ItemID;
}

void Item::GetName(std::string& Name)
{
    Name = ItemName;
}

void Item::GetDescription(std::string& Description)
{
    Description = ItemDescription;
}

void Item::GetPrice(unsigned int& Price)
{
    Price = ItemPrice;
}

void Item::GetQuantity(unsigned int& Quantity)
{
    Quantity = ItemQuantity;
}

void Item::GetType(Categorie& Type)
{
    Type = ItemType;
}

//Modifier les attributs
void Item::AddItem(unsigned int ToAd)
{
    if((ItemQuantity + ToAd) > ItemMaxQuantity)
    {
        ItemQuantity = ItemMaxQuantity;
    }
    else
    {
        ItemQuantity += ToAd;
    }
}

void Item::RemoveItem(unsigned int ToRemove)
{
    int QuantityRemoved = ItemQuantity - ToRemove;

    if(QuantityRemoved < 0)
    {
        ItemQuantity = 0;
    }
    else
    {
        ItemQuantity -= ToRemove;
    }
}

void Item::ModifyPrice(unsigned int NewPrice)
{
    ItemPrice = NewPrice;
}

void Item::ModifyMaxQuantity(unsigned int NewMaxQuantity)
{
    ItemMaxQuantity = NewMaxQuantity;
}

void Item::ChangeCategory(Categorie NewType)
{
    ItemType = NewType;
}

void Item::ChangeName(std::string NewName)
{
    ItemName = NewName;
}

void Item::ChangeDescription(std::string NewDescription)
{
    ItemDescription = NewDescription;
}
