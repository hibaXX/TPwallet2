#pragma once
#include "StandardWallet.h"
class PremiumWallet : virtual public StandardWallet
{
protected:
	double cashback;
public:
	PremiumWallet(string, double, string, double);

	void consulter()const override;
	double calculerfrais(double)const override;
	double payer(double) override;
	double payer(double, string) override;

	void utiliserCashback();

	void affichertype()const override;
	~PremiumWallet();
};


