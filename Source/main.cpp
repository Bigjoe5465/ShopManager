#include<map>
#include<vector>
#include<string>
#include<iostream>
#include<list>
#include"Customer.hpp"
#include"Item.hpp"

using namespace std;

vector<Item> StockItem;
vector<Customer> CustomerList;

int NumberOfCategorie = 5;

string CategorieName[5];


void menu();

//Gestion des produits
void AddItem();
void RemoveItem();
void ModifyItem();
void SearchItem();
void DysplayItem();

//Gestion des stocks
void AddStock();
void RemoveStock();
void DysplaySmallStock();
void DysplayEmptyStock();
void DysplaySumStock();

//Gestion des clients
void AddCustomer();
void RemoveCustomer();
void ModifyCustomer();
void SearchCustomer();
void PurchaseHistoryCustomer();

//Gestion des ventes
void SellItem();

//Gestion des statistiques
void SumProduct();
void SumCustomer();
void Revenues();
void SalesNumber();
void DysplayBestSelling();
void DysplayLeastSold();

//Fonction utilitaire
void Pause();

int main()
{
    CategorieName[0] = "Alimentaire";
    CategorieName[1] = "Divertissement";
    CategorieName[2] = "Electronique";
    CategorieName[3] = "Mobilier";
    CategorieName[4] = "Autre";

    menu();
    return 0;
}

void menu()
{
    unsigned int UserAnswer; 
    bool Run = true;
    bool RunSubMenu = true;
    while(Run)
    {
        system("clear");

        cout << "MENU" << endl;
        cout << "1. Gestion des produits" << endl;
        cout << "2. Gestion des stocks" << endl;
        cout << "3. Gestion des clients" << endl;
        cout << "4. Vendre des items" << endl;
        cout << "5. Gestion des statistiques" << endl;
        cout << "6. Quitter" << endl;
        cin >> UserAnswer;

        switch(UserAnswer)
        {
            case 1:
                do
                {
                    system("clear");

                    cout << "GESTION DES PRODUITS" << endl;
                    cout << "1. Ajouter un produit" << endl;
                    cout << "2. Supprimer un produit" << endl;
                    cout << "3. Modifier un produit" << endl;
                    cout << "4. Rechercher un produit" << endl;
                    cout << "5. Afficher tous les produits" << endl;
                    cout << "6. Retour au menu" << endl;
                    cin >> UserAnswer;

                    switch(UserAnswer)
                    {
                        case 1:
                            AddItem();
                            break;
                        case 2:
                            RemoveItem();
                            break;
                        case 3:
                            ModifyItem();
                            break;
                        case 4:
                            SearchItem();
                            break;
                        case 5:
                            DysplayItem();
                            Pause();
                            break;
                        case 6:
                            Run = true;
                            RunSubMenu = false;
                            break;
                        default:
                            Run = true;
                            RunSubMenu = true;

                            if(!(cin >> UserAnswer))
                            {
                                cin.clear();
                                cin.ignore();
                            }
                            break;
                    }
                }
                while(RunSubMenu);
                break;
            case 2:
                do
                {
                    system("clear");

                    cout << "GESTION DES STOCKS" << endl;
                    cout << "1. Ajouter a un stock" << endl;
                    cout << "2. Retirer a un stock" << endl;
                    cout << "3. Afficher les stocks faibles" << endl;
                    cout << "4. Afficher les stocks epuises" << endl;
                    cout << "5. Afficher le totale des stocks" << endl;
                    cout << "6. Retour au menu" << endl;
                    cin >> UserAnswer;

                    switch(UserAnswer)
                    {
                        case 1:
                            AddStock();
                            break;
                        case 2:
                            RemoveStock();
                            break;
                        case 3:
                            DysplaySmallStock();
                            break;
                        case 4:
                            DysplayEmptyStock();
                            break;
                        case 5:
                            DysplaySumStock();
                            break;
                        case 6:
                            Run = true;
                            RunSubMenu = false;
                            break;
                        default:
                            Run = true;
                            RunSubMenu = true;

                            if(!(cin >> UserAnswer))
                            {
                                cin.clear();
                                cin.ignore();
                            }
                            break;
                    }
                }
                while(RunSubMenu);
                break;
            case 3:
                do
                {
                    system("clear");

                    cout << "GESTION DES CLIENTS" << endl;
                    cout << "1. Ajouter un client" << endl;
                    cout << "2. Supprimer un client" << endl;
                    cout << "3. Modifier les infos d'un client" << endl;
                    cout << "4. Rechercher un client" << endl;
                    cout << "5. Consulter l'historique d'achats" << endl;
                    cout << "6. Retour au menu" << endl;
                    cin >> UserAnswer;

                    switch(UserAnswer)
                    {
                        case 1:
                            AddCustomer();
                            break;
                        case 2:
                            RemoveCustomer();
                            break;
                        case 3:
                            ModifyCustomer();
                            break;
                        case 4:
                            SearchCustomer();
                            break;
                        case 5:
                            PurchaseHistoryCustomer();
                            break;
                        case 6:
                            Run = true;
                            RunSubMenu = false;
                            break;
                        default:
                            break;
                    }
                }
                while(RunSubMenu);
                break;
            case 4:
                do
                {
                    char Continue;

                    system("clear");

                    SellItem();

                    cout << "Voulez-vous continuer [Y/N]";
                    cin >> Continue;

                    if(Continue == 'Y')
                    {
                        RunSubMenu = true;
                    }
                    else if(Continue == 'N')
                    {
                        RunSubMenu = false;
                    }
                    else
                    {
                        cout << "Reponse incorrecte, retour au menu pricipal" << endl;
                        Pause();
                    }
                }
                while(RunSubMenu);
                break;
            case 5:
                do
                {
                    system("clear");

                    cout << "GESTION DES STATISTIQUES" << endl;
                    cout << "1. Total de produits" << endl;
                    cout << "2. Total de clients" << endl;
                    cout << "3. Chiffre d'affaires" << endl;
                    cout << "4. Nombre de ventes realisees" << endl;
                    cout << "5. Produit le plus vendu" << endl;
                    cout << "6. Produit le moins vendu" << endl;
                    cout << "7. Valeur totale du stock" << endl;
                    cout << "8. Retour au menu" << endl;
                    cin >> UserAnswer;

                    switch (UserAnswer)
                    {
                        case 1:
                            SumProduct();
                            break;
                        case 2:
                            SumCustomer();
                            break;
                        case 3:
                            Revenues();
                            break;
                        case 4:
                            SalesNumber();
                            break;
                        case 5:
                            DysplayBestSelling();
                            break;
                        case 6:
                            DysplayLeastSold();
                            break;
                        case 7:
                            DysplaySumStock();
                            break;
                        case 8:
                            Run = true;
                            RunSubMenu = false;
                            break;
                        default:
                            break;
                    }
                }
                while(RunSubMenu);
                break;
            case 6:
                Run = false;
                break;
            default:
                Run = true;
                if(!(cin >> UserAnswer))
                {
                    cin.clear();
                    cin.ignore();
                }
                break;
        }
    }
}

//Gestion des produits
void AddItem()
{
    system("clear");
    
    unsigned int ID;
    string Name;
    string Description;
    unsigned int Price;
    unsigned int Quantity;
    unsigned int MaxQuantity;
    Categorie Type;

    int UserChoice;
    bool Continue;

    cout << "AJOUTER UN PRODUIT" << endl << endl;
    cout << "Indiquer une ID" << endl;
    cin >> ID;

    for(Item element : StockItem)
    {
        unsigned int ActualID;
        element.GetID(ActualID);
        if(ActualID == ID)
        {
            cout << "ID deja prise";
            return;
        }
    }
    
    cout << endl;

    cout << "Indiquer un nom" << endl;
    cin >> Name;
    cout << endl;
    cin.ignore();

    cout << "Indiquer une description" << endl;
    getline(cin, Description);
    cout << endl;

    cout << "Indiquer le prix" << endl;
    cin >> Price;
    cout << endl;

    cout << "Indiquer la quantite initial" << endl;
    cin >> Quantity;
    cout << endl;

    cout << "Indiquer la quantite maximale stockable" << endl;
    cin >> MaxQuantity;
    cout << endl;
    
    cout << "Indiquer l'une des categories" << endl;
    do
    {
        for(int i = 0; i < NumberOfCategorie; i++)
        {
            cout << i << ". " << CategorieName[i] << endl;
        }
        cin >> UserChoice;

        if(!(cin >> UserChoice))
        {
            cout << "veuillez indiquer un chiffre" << endl;
            cin.clear();
            cin.ignore();
            Continue = true;
        }
        else
        {
            Continue = false;
        }
    }
    while(Continue = true);

    Type = static_cast<Categorie>(UserChoice);

    Item NewItem = Item(ID, Name, Description, Price, Quantity, MaxQuantity, Type);

    cout << endl;

    StockItem.push_back(NewItem); 
    cout << "Produit ajoute";
    
    Pause();
}
void RemoveItem()
{
    int UserChoice;
    char UserAnswer;
    string ItemName;

    DysplayItem();

    cout << "Qu'elle produit a supprimer ?" << endl;
    cin >> UserChoice;
    cout << endl;

    StockItem[UserChoice].GetName(ItemName);
    cout << "Voulez-vous supprimer " << ItemName << " [y/n]"; 
    cin >> UserAnswer;

    if(UserAnswer == 'y')
    {
        UserChoice--;
        StockItem.erase(StockItem.begin() + UserChoice);
        cout << endl;

        cout << "Produit supprimer";
        Pause();
    }
    else if(UserAnswer == 'n')
    {
        cout << "Le produit n'est pas supprimer";
        Pause();
        return;
    }
    else
    {
        cout << "Reponse incorrect";
        Pause();
        return;
    }
}
void ModifyItem(){}
void SearchItem(){}
void DysplayItem()
{
    int i = 0;
    unsigned int ID;
    string Name;
    string Description;
    unsigned int Price;
    unsigned int Quantity;
    Categorie Type;

    for(Item element : StockItem)
    {
        element.GetID(ID);
        element.GetName(Name);
        element.GetDescription(Description);
        element.GetPrice(Price);
        element.GetQuantity(Quantity);
        
        cout << "Index" << i << endl;
        cout << "ID : " << ID << endl;
        cout << "Nom : " << Name << endl;
        cout << "Description : " << Description << endl;
        cout << "Prix : " << Price << endl;
        cout << "Quantite : " << Quantity << endl;
        cout << "Type : " << Type << endl << endl;

        i++;
    }
}

//Gestion des stocks
void AddStock(){}
void RemoveStock(){}
void DysplaySmallStock(){}
void DysplayEmptyStock(){}
void DysplaySumStock(){}

//Gestion des clients
void AddCustomer()
{
    system("clear");

    unsigned int ID;
    string CustomerFName;
    string CustomerLName;
    unsigned int CustomerCellPhone;

    cout << "AJOUTER UN CLIENT" << endl;
    
    cout << "Indiquer l'ID";
    cin >> ID;

    for(Customer element : CustomerList)
    {
        unsigned int ActualID;
        element.GetID(ActualID);

        if(ActualID == ID)
        {
            cout << "ID deja prise" << endl;
            Pause();
            return;
        }
    }

    cout << "Indiquer le prenom";
    cin >> CustomerFName;

    cout << "Indiquer le nom";
    cin >> CustomerLName;

    cout << "Indiquer le numero de telephone";
    cin >> CustomerCellPhone;

    if(!(CustomerCellPhone < 10000000) || !(CustomerCellPhone > 99999999))
    {
        cout << "Numero incorrecte" << endl;
        Pause();
        return;
    }
}
void RemoveCustomer(){}
void ModifyCustomer(){}
void SearchCustomer(){}
void PurchaseHistoryCustomer(){}

//Gestion des ventes
void SellItem()
{
    //1. Selectionner un client
    //2. Ajouter des produits a son panier
    //3. Definir la quantite souhaitee
    //4. Consulter le montant total
    //5. Faire un recapitulatif
    //6. Comfirmer ou annuler la vente  
}

//Gestion des statistiques
void SumProduct(){}
void SumCustomer(){}
void Revenues(){}
void SalesNumber(){}
void DysplayBestSelling(){}
void DysplayLeastSold(){}

void Pause()
{
    cout << "\nAppuyez sur Entree pour continuer...";
    cin.ignore();
    cin.get();
}