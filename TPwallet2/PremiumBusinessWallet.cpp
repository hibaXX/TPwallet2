#include "PremiumBusinessWallet.h"

PremiumBusinessWallet::PremiumBusinessWallet(string tit, double solde, string devise, string nom, double cash, int nb) :Wallet(tit, solde, devise), StandardWallet(tit, solde, devise), BusinessWallet(tit, solde, devise, nom, nb), PremiumWallet(tit, solde, devise, cash)
{
}

void PremiumBusinessWallet::consulter() const
{
    StandardWallet::consulter();

    cout << "Cashback : " << cashback << endl;
    cout << "Entreprise : " << nomEntreprise << endl;
    cout << "Transactions pro : " << nbTransaction << endl;
}

void PremiumBusinessWallet::affichertype() const
{
    cout << "Premium Business Wallet" << endl;

}

double PremiumBusinessWallet::calculerfrais(double montant) const
{
    return montant * 0.0025;
}

double PremiumBusinessWallet::payer(double montant)
{
    if (montant <= 0 || montant + calculerfrais(montant) > solde)
    {
        cout << "Paiement refuse" << endl;
        return solde;
    }
    StandardWallet::payer(montant);
    cashback += montant * 0.01;
    return solde;
}

double PremiumBusinessWallet::payer(double montant, string beneficiaire)
{
    if (montant <= 0 || montant + calculerfrais(montant) > solde)
    {
        cout << "Paiement refuse" << endl;
        return solde;
    }
    cout << "beneficiare :" << beneficiaire << endl;
    return payer(montant);
}
