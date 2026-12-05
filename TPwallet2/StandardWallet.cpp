#include "StandardWallet.h"

StandardWallet::StandardWallet(string titulaire, double solde, string devise) :Wallet(titulaire, solde, devise)
{
}

void StandardWallet::consulter() const
{
	Wallet::consulter();
}

void StandardWallet::affichertype() const
{
	cout << "Standart Wallet" << endl;
}


double StandardWallet::calculerfrais(double montant) const
{
	return montant * 0.02;
}

double StandardWallet::payer(double montant)
{
	if (montant <= 0) {
		cout << "Montant Invalid!!" << endl;
		return solde;
	}
	if (montant + calculerfrais(montant) > solde) {
		cout << "Solde insuffisant!!" << endl;
		return solde;
	}
	return Wallet::retirer(montant + calculerfrais(montant));
}
double StandardWallet::payer(double montant, string benificiaire)
{
	cout << "benificiaire:" << benificiaire << endl;
	return payer(montant);
}

bool StandardWallet::transfer(double montant, Wallet& destination)
{
	if (montant <= 0) {
		cout << "Montant Invalide!!" << endl;
		return false;
	}
	if (montant + calculerfrais(montant) > solde) {
		cout << "Solde insuffisant!!" << endl;
		return false;
	}
	if (this == &destination) {
		cout << "Transfert vers soi-meme interdit!!" << endl;
		return false;
	}
	if (!destination.comparerdevise(this->devise)) {
		cout << "Devises incompatibles!!" << endl;
		return false;
	}

	this->retirer(montant + calculerfrais(montant));
	destination.deposer(montant);
	return true;
}
StandardWallet::~StandardWallet()
{
}
