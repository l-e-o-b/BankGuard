#include "BankAccount.h"
#include <iostream>

using namespace std;

BankAccount::BankAccount(string name)
{
    ownername = name;
    solde = 0;
}

void BankAccount::deposit(double amount)
{
    if (amount < 0)
    {
        cout << "Operation impossible : montant negatif, veuillez reessayer." << endl;
    }
    else
    {
        solde += amount;
        cout << "Depot effectue pour " << ownername << ". Nouveau solde : " << solde << " euros" << endl;
    }
}

void BankAccount::withdraw(double amount)
{
    if (amount < 0)
    {
        cout << "Le montant est negatif, impossible de realiser l'operation." << endl;
    }
    else if (amount > solde)
    {
        cout << "Le montant demande est superieur au solde, impossible de realiser l'operation." << endl;
    }
    else
    {
        solde -= amount;
        cout << "Retrait effectue. Nouveau solde : " << solde << " euros" << endl;
    }
}

double BankAccount::getBalance()
{
    return solde;
}

string BankAccount::getOwnerName()
{
    return ownername;
}