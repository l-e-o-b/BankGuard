#include <iostream>
#include "BankAccount.h"
using namespace std;

int main() {
    string nom;

    cout << "Entrez votre nom : ";
    cin >> nom;

    BankAccount compte(nom);

    int choix;
    double montant;

    do {
        cout << "______________________________________________________________________" << endl;
        cout << "\nBienvenue dans votre compte bancaire, " << compte.getOwnerName() << " !" << endl;
        cout << "Que voulez-vous faire ?" << endl;
        cout << "1. Deposer de l'argent" << endl;
        cout << "2. Retirer de l'argent" << endl;
        cout << "3. Voir votre solde" << endl;
        cout << "4. Quitter" << endl;
        cout << "Entrez votre choix (1-4) : " << endl;
        cout << "______________________________________________________________________" << endl;
        cin >> choix;

        if (cin.fail()) {                // Si l'entr?e n'est pas un entier
            cin.clear();                 // R?initialise l'etat d'erreur de cin
            cin.ignore(10000, '\n'); // Ignore le reste de la ligne
            cout << "Entree invalide, veuillez entrer 1, 2, 3 ou 4.\n";
            continue;                     // Recommence la boucle
        }


        switch (choix) {
        case 1:
            cout << "Quel montant voulez-vous deposer ? ";
            cin >> montant;
            compte.deposit(montant);
            break;
        case 2:
            cout << "Quel montant voulez-vous retirer ? ";
            cin >> montant;
            compte.withdraw(montant);
            break;
        case 3:
            cout << "Votre solde actuel est de : " << compte.getBalance() << " euros" << endl;
            break;
        case 4:
            cout << "Merci d'avoir utilise notre service. À bientot !" << endl;
            break;
        default:
            cout << "Choix invalide, veuillez entrer un nombre entre 1 et 4." << endl;
        }

    } while (choix != 4);  

    return 0;
}