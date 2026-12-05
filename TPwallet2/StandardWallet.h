#pragma once
#include "Wallet.h"
class StandardWallet : virtual public Wallet
{
public:
	StandardWallet(string, double, string);

	void consulter()const override;
	void affichertype()const override;

	double calculerfrais(double)const override;
	virtual double payer(double);
	virtual double payer(double, string);

	bool transfer(double, Wallet&);
	~StandardWallet();
};


