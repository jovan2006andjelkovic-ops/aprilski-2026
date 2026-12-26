#include "Automobil.h"
#include <iostream>
Automobil::Automobil(const char* reg, int km)
{
	if (reg != nullptr)
	{
		this->reg = new char[strlen(reg) + 1];
		strcpy(this->reg, reg);
	}
	else this->reg = nullptr;
	this->km = km;
}

ostream& operator<<(ostream& out, Automobil& a)
{
	out << a.reg << endl;
	out << a.km << endl;
	a.print(out);
	return out;
}
