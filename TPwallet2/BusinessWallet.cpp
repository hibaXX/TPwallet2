#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string tit, double solde, string devise, string nom, int nb) :Wallet(tit, solde, devise), StandardWallet(tit, solde, devise)
{
	this->nbTransaction = 0;
	this->nomEntreprise = nom;
}

void BusinessWallet::consulter() const
{
	StandardWallet::consulter();
	cout << "nomEntreprise :" << nomEntreprise << endl;
	cout << "nbTransactionsPro :" << nbTransaction << endl;
}

void BusinessWallet::affichertype() const
{
	cout << "BusinessWallet" << endl;
}

double BusinessWallet::calculerfrais(double montant) const
{
	return montant * 0.01;
}


double BusinessWallet::payerFacture(double montant, string fournisseur)
{
	if (montant <= 0 || montant + calculerfrais(montant) > solde) {
		cout << "Solde ou montant insuffisant!!" << endl;
		return solde;
	}
	payer(montant, fournisseur);
	nbTransaction++;

	cout << "Facture payee avec succes" << endl;

	return solde;
}

BusinessWallet::~BusinessWallet()
{
}
