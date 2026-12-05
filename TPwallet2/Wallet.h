#pragma once
#include<iostream>
using namespace std;
class Wallet
{
protected:
	string titulaire;
	double solde;
	const string devise;
private:
	const int id;
	static int nbWallets;
public:
	Wallet(string, double, string);

	double deposer(double);
	double retirer(double);

	virtual void affichertype()const = 0;
	bool comparerdevise(string)const;
	virtual double calculerfrais(double)const = 0;
	virtual void consulter()const;
	virtual ~Wallet();
};



