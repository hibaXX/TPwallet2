#pragma once
#include "StandardWallet.h"
class BusinessWallet : virtual public StandardWallet
{
protected:
	string nomEntreprise;
	int nbTransaction;
public:
	BusinessWallet(string, double, string, string, int);
	void consulter()const override;
	void affichertype()const override;

	double calculerfrais(double)const override;
	double payerFacture(double, string);
	~BusinessWallet();
};


