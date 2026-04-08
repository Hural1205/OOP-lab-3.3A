//////Money.h//////
#pragma once
#include <string>
#include <sstream>
#include <iostream>
#include <iomanip>

using namespace std;
using byte = unsigned char;
class Money
{
private:
    long hrn;
    byte kop;

public:
    Money();
    Money(long, byte);
    Money(Money&, int);

    long GetHrn() const { return hrn; }
    byte GetKop() const { return kop; }

    void SetHrn(long value_hrn) { hrn = value_hrn; }
    void SetKop(unsigned char value_kop)
    {
        if (value_kop > 99) {
            hrn += value_kop / 100;
            kop = value_kop % 100;
        }
        else {
            kop = value_kop;
        }
    }

    void Init(long h, byte k);
    void Read();
    void Display() const;
    operator std::string() const;

    friend std::ostream& operator << (std::ostream&, const Money&);
    friend std::istream& operator >> (std::istream&, Money&);
};