// TPWallet.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Wallet.h"
#include "StandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

using namespace std;

int main()
{
    StandardWallet w1("Hiba", 1000, "MAD");
    PremiumWallet w2("Sara", 2000, "MAD", 0);
    BusinessWallet w3("Amal", 5000, "MAD", "TechCompany", 0);
    PremiumBusinessWallet w4("Salma", 3000, "MAD", "SalmaCompany", 0, 0);

    cout << "\n===== STANDARD WALLET =====" << endl;
    w1.affichertype();
    w1.consulter();
    w1.payer(100);

    cout << "\n===== PREMIUM WALLET =====" << endl;
    w2.affichertype();
    w2.consulter();
    w2.payer(200);
    w2.utiliserCashback();

    cout << "\n===== BUSINESS WALLET =====" << endl;
    w3.affichertype();
    w3.consulter();
    w3.payerFacture(300, "Maroc Telecom");

    cout << "\n===== PREMIUM BUSINESS WALLET =====" << endl;
    w4.affichertype();
    w4.consulter();
    w4.payer(400);
    w4.payer(200, "ONEE");

    cout << "\n===== APRES LES OPERATIONS =====" << endl;

    w1.consulter();
    w2.consulter();
    w3.consulter();
    w4.consulter();

    return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
