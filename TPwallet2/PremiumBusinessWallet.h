#pragma once
#include "BusinessWallet.h"
#include"PremiumWallet.h"
class PremiumBusinessWallet :public BusinessWallet, public PremiumWallet
{
public:
	PremiumBusinessWallet(string, double, string, string, double, int);
	void consulter()const override;
	void affichertype()const override;

	double calculerfrais(double)const override;
	double payer(double) override;
	double payer(double, string) override;
};


