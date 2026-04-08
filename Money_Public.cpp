//////Money_Public.cpp//////
#include <cmath>
#include "Money_Public.h"

Money_Public::Money_Public() : Money(0, 0) {}

Money_Public::Money_Public(long value_hrn, byte value_kop) : Money(value_hrn, value_kop) {}

Money_Public::Money_Public(Money_Public& obj, int) : Money(obj.GetHrn(), obj.GetKop()) {}

Money_Public& Money_Public::operator =(const Money_Public& obj) {
    SetHrn(obj.GetHrn());
    SetKop(obj.GetKop());
    return *this;
}

Money_Public::operator std::string() const
{
    std::stringstream sout;
    sout << "\n[Public Object Value]: " << Money::operator std::string();
    return sout.str();
}

Money_Public& Money_Public::operator ++ ()
{
    SetHrn(GetHrn() + 1);
    return *this;
}

Money_Public& Money_Public::operator -- ()
{
    SetHrn(GetHrn() - 1);
    return *this;
}

Money_Public Money_Public::operator ++ (int)
{
    Money_Public a(*this);
    SetHrn(GetHrn() + 1);
    return a;
}

Money_Public Money_Public::operator -- (int)
{
    Money_Public a(*this);
    SetHrn(GetHrn() - 1);
    return a;
}

Money_Public operator +(Money_Public A, Money_Public B)
{
    long long kop1 = A.GetHrn() * 100 + A.GetKop();
    long long kop2 = B.GetHrn() * 100 + B.GetKop();
    long long sum = kop1 + kop2;

    return Money_Public(sum / 100, sum % 100);
}

double operator /(Money_Public A, Money_Public B)
{
    long long kop1 = A.GetHrn() * 100 + A.GetKop();
    long long kop2 = B.GetHrn() * 100 + B.GetKop();

    if (kop2 == 0) return 0.0;
    return (double)kop1 / kop2;
}

Money_Public operator /(Money_Public A, double B)
{
    if (B == 0) return Money_Public(0, 0);

    long long kop1 = A.GetHrn() * 100 + A.GetKop();
    long long result = std::round(kop1 / B);

    return Money_Public(result / 100, result % 100);
}