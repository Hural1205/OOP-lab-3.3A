//////Money.cpp//////
#include "Money.h"
// Додайте це до реалізації базового класу Money
void Money::Init(long h, byte k)
{
    SetHrn(h);
    SetKop(k);
}

void Money::Display() const
{
   
    cout << string(*this) << endl;
}

void Money::Read()
{
    long h;
    int k;
    cout << "Введіть гривні: "; cin >> h;
    cout << "Введіть копійки: "; cin >> k;
    Init(h, (unsigned char)k);
}

Money::Money()
{
    hrn = 0;
    kop = 0;
}

Money::Money(long value_hrn = 0, byte value_kop = 0)
{
    hrn = value_hrn;
    SetKop(value_kop);
}

Money::Money(Money& obj, int)
{
    hrn = obj.hrn;
    kop = obj.kop;
}

Money::operator std::string() const
{
    std::stringstream sout;
    sout << hrn << "," << std::setfill('0') << std::setw(2) << (int)kop;
    return sout.str();
}

std::ostream& operator << (std::ostream& out, const Money& obj)
{
    out << std::string(obj);
    return out;
}

std::istream& operator >> (std::istream& in, Money& obj) {
    long h;
    int k; 
    std::cout << "\nEnter hryvnias (hrn): "; in >> h;
    std::cout << "Enter kopecks (kop): "; in >> k;

    obj.SetHrn(h);
    obj.SetKop(k);

    return in;
}