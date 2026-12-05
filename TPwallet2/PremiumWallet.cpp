#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string tit, double solde, string devise, double cash) :Wallet(tit, solde, devise), StandardWallet(tit, solde, devise)
{
	if (cash < 0) {
		this->cashback = 0;
	}
	else {
		this->cashback = cash;
	}
}

void PremiumWallet::consulter() const
{
	Wallet::consulter();
	cout << "Cashback : " << cashback << endl;
}

double PremiumWallet::calculerfrais(double montant) const
{
	return montant * 0.005;
}

double PremiumWallet::payer(double montant)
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

double PremiumWallet::payer(double montant, string beneficiaire)
{
	if (montant <= 0 || montant + calculerfrais(montant) > solde)
	{
		cout << "Paiement refuse" << endl;
		return solde;
	}
	cout << "Beneficiaire : " << beneficiaire << endl;

	return payer(montant);
}


void PremiumWallet::utiliserCashback()
{
	if (cashback > 0) {
		solde += cashback;
		cout << "Cashback utilise : " << cashback << endl;
		cashback = 0;
	}
}

void PremiumWallet::affichertype() const
{
	cout << "PremiumWallet" << endl;
}

PremiumWallet::~PremiumWallet()
{
}

