#pragma once
#include "Automobil.h"
#include "Benzinac.h"
#include "Hibrid.h"
#include <iostream>

using namespace std;
class Prevoznik
{
	Automobil** niz;
	int tr;
	int max;
public:
	Prevoznik(int max);
	~Prevoznik();
	void Dodaj(Automobil* a);
	friend ostream& operator<<(ostream& out, Prevoznik& p);
	void IzbaciPoKm(int kilometraza);
	void ObavljenaVoznja(const char* reg, int duzina);
	int UkupnaKilometraza();
	Automobil* NajpovoljnijiAutomobil(int zDuzina);

	void VratiNajDuzinuGorivo(Automobil** pduz, Automobil** pp);
};

