#pragma once
#include <string>

using namespace std;

class BankAccount {
private:
    string ownername;
    double solde; 

public:
    BankAccount(string name);  // Constructeur
    void deposit(double amount);  
    void withdraw(double amount);  
    double getBalance();  // Méthode pour obtenir le solde
    string getOwnerName();  // Méthode pour obtenir le nom du propriétaire
};