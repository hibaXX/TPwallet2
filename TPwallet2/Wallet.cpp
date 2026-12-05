#include "Wallet.h"
int Wallet::nbWallets = 0;
Wallet::Wallet(string titulaire, double solde, string devise) :id(++nbWallets), devise(devise)
{
	this->titulaire = titulaire;
	if (solde < 0) {
		this->solde = 0;
	}
	else {
		this->solde = solde;
	}
}
double Wallet::deposer(double montant)
{
	if (montant <= 0) {
		cout << "Montant Invalid!!" << endl;
		return solde;
	}
	solde += montant;
	return solde;
}

double Wallet::retirer(double montant)
{
	if (montant <= 0 || montant > solde) {
		cout << "Invalide!!" << endl;
		return solde;
	}
	solde -= montant;
	return solde;
}

bool Wallet::comparerdevise(string d)const
{
	if (this->devise == d) return true;
	return false;
}

void Wallet::consulter() const
{
	cout << "id:" << id << endl;
	cout << "titulaire:" << titulaire << endl;
	cout << "solde:" << solde << endl;
	cout << "devise:" << devise << endl;
	cout << "nbWallets:" << nbWallets << endl;
}

Wallet::~Wallet()
{
}

