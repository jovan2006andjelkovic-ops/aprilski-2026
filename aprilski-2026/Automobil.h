#pragma once
#include <iostream>

using namespace std;
class Automobil
{
	char* reg;
	int km;
public:
	Automobil(const char* reg, int km);
	virtual ~Automobil() { delete[] reg; };
	

	virtual void print(ostream& out) const {};
	//geter reg;
	char* getreg() { return reg; }
	
	void addkm(int brojka) { km += brojka; };
	virtual void addutroseno(int duzina) {};
	//geter kilometraze
	int getKm() { return km; }
	virtual int maxkm() const { return 0; };
	
	virtual float getutroseno() const { return 0; }
	//seter
	void setkm(int km) { this->km = km; }
	friend ostream& operator<<(ostream& out, Automobil& a);
};

