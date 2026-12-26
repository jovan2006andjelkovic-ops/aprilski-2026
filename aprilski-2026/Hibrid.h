#pragma once
#include "Automobil.h"
class Hibrid :
    public Automobil
{
    float zapremina;
    float potrosnja;
    float utroseno;
    int domet;
public:
    Hibrid(const char* reg, int km, float zapremina, float potrosnja, float utroseno, int domet) :Automobil(reg, km), zapremina(zapremina), potrosnja(potrosnja), utroseno(utroseno), domet(domet)
    {
    };
    void print(ostream& out) const override;

    int maxkm() const override{ return (zapremina / potrosnja) * 100+domet; }

    float getutroseno() const override { return utroseno; }
   
    void addutroseno(int duzina) { if (domet < duzina) { utroseno += ((duzina - domet) / potrosnja); } }

};

