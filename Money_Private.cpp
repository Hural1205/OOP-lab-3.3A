//////Money_Private.cpp//////
#include <cmath>
#include "Money_Private.h"

Money_Private::Money_Private() : Money(0, 0) {}

Money_Private::Money_Private(long value_hrn, byte value_kop) : Money(value_hrn, value_kop) {}

Money_Private::Money_Private(Money_Private& obj, int) : Money_Private(obj.GetHrn(), obj.GetKop()) {}

Money_Private& Money_Private::operator =(const Money_Private& obj) {
    SetHrn(obj.GetHrn());
    SetKop(obj.GetKop());
    return *this;
}

Money_Private::operator std::string() const
{
    std::stringstream sout;
    sout << "\n[Private Object Value]: " << GetHrn() << "," << std::setfill('0') << std::setw(2) << (int)GetKop();
    return sout.str();
}

std::ostream& operator << (std::ostream& out, const Money_Private& obj)
{
    out << obj.GetHrn() << "," << std::setfill('0') << std::setw(2) << (int)obj.GetKop();
    return out;
}

std::istream& operator >> (std::istream& in, Money_Private& obj) {
    long h;
    int k;
    std::cout << "\nEnter hryvnias (hrn): "; in >> h;
    std::cout << "Enter kopecks (kop): "; in >> k;

    obj.SetHrn(h);
    obj.SetKop(k);

    return in;
}

Money_Private& Money_Private::operator ++ ()
{
    SetHrn(GetHrn() + 1);
    return *this;
}

Money_Private& Money_Private::operator -- ()
{
    SetHrn(GetHrn() - 1);
    return *this;
}

Money_Private Money_Private::operator ++ (int)
{
    Money_Private a(*this);
    SetHrn(GetHrn() + 1);
    return a;
}

Money_Private Money_Private::operator -- (int)
{
    Money_Private a(*this);
    SetHrn(GetHrn() - 1);
    return a;
}

Money_Private operator +(Money_Private A, Money_Private B)
{
    long long kop1 = A.GetHrn() * 100 + A.GetKop();
    long long kop2 = B.GetHrn() * 100 + B.GetKop();
    long long sum = kop1 + kop2;

    return Money_Private(sum / 100, sum % 100);
}

double operator /(Money_Private A, Money_Private B)
{
    long long kop1 = A.GetHrn() * 100 + A.GetKop();
    long long kop2 = B.GetHrn() * 100 + B.GetKop();

    if (kop2 == 0) return 0.0;
    return (double)kop1 / kop2;
}

Money_Private operator /(Money_Private A, double B)
{
    if (B == 0) return Money_Private(0, 0);

    long long kop1 = A.GetHrn() * 100 + A.GetKop();
    long long result = std::round(kop1 / B);

    return Money_Private(result / 100, result % 100);
}