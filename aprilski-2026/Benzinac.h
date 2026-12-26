#pragma once
#include "Automobil.h"
class Benzinac :
    public Automobil
{
    float zapremina;
    float potrosnja;
    float utroseno;
public:
    Benzinac(const char* reg, int km, float zapremina, float potrosnja, float utroseno) :Automobil(reg, km), zapremina(zapremina), potrosnja(potrosnja), utroseno(utroseno)
    {
    };
    void print(ostream& out) const override;
    void addutroseno(int duzina) { this->utroseno += duzina / potrosnja; };
    float getutroseno() const override { return utroseno; }
    int maxkm() const override { return (zapremina / potrosnja) * 100; };
};

