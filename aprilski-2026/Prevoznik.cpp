#include "Prevoznik.h"
#include <iostream>
using namespace std;
Prevoznik::Prevoznik(int max)
{
	if (max > 0)
	{
		tr = 0;
		niz = new Automobil * [max];
		for (int i = 0;i < max;i++)
		{
			niz[i] = nullptr;
		}
	}
}

Prevoznik::~Prevoznik()
{
	for (int i = 0;i < tr;i++)
	{
		delete niz[i];
	}
	delete[] niz;
}

void Prevoznik::Dodaj(Automobil* a)
{
	if (a != nullptr)
	{
		niz[tr++] = a;
	}
	else cout << "Puna niz";
}

void Prevoznik::IzbaciPoKm(int kilometraza)
{
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->getKm() > kilometraza)
		{
			delete niz[i];
			for (int j = i;j < tr - 1;j++)
			{	
				niz[j] = niz[j + 1];
			}
			i--;
			niz[tr - 1] = nullptr;
			tr--;
		}
	}
}

void Prevoznik::ObavljenaVoznja(const char* reg, int duzina)
{
	for (int i = 0;i < tr;i++)
	{
		if (strcmp(niz[i]->getreg(), reg) == 0)
		{
			niz[i]->addkm(duzina);
			niz[i]->addutroseno(duzina);
		}
	}
}

int Prevoznik::UkupnaKilometraza()
{
	int ukupnakm=0;
	if (tr > 0)
	{
		for (int i = 0;i < tr;i++)
		{
			ukupnakm += niz[i]->getKm();
		}
	}
	return ukupnakm;
	
}

Automobil* Prevoznik::NajpovoljnijiAutomobil(int zDuzina)
{
	int index = -1;
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->maxkm() >= zDuzina)
		{
			if (index == -1 || niz[i]->maxkm() < niz[index]->maxkm())
			{
				index = i;
			}
		}

	}
	if (index != -1)
	{
		return niz[index];
	}
	return nullptr;
}

void Prevoznik::VratiNajDuzinuGorivo(Automobil** pduz, Automobil** pp)
{
	int duzindex=-1;
	int ppindex = -1;
	for (int i = 0;i < tr;i++)
	{
		if (duzindex == -1 || niz[i]->getKm() < niz[duzindex]->getKm())
		{
			duzindex = i;
		}
		if (ppindex == -1 || niz[i]->getutroseno() < niz[ppindex]->getutroseno())
		{
			ppindex = i;
		}
	}
	if(duzindex!=-1)
	{
	*pduz = niz[duzindex];
	}
	if (ppindex != -1)
	{
		*pp = niz[ppindex];
	}
}

ostream& operator<<(ostream& out, Prevoznik& p)
{
	if (p.tr > 0)
	{
		for (int i = 0;i <p.tr;i++)
		{
			out << *p.niz[i];
		}
	}
	return out;
}
