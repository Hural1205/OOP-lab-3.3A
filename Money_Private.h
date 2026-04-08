//////Money_Private.h//////
#pragma once
#include "Money.h"

class Money_Private : private Money {
public:
    Money_Private();
    Money_Private(long, byte);
    Money_Private(Money_Private&, int);

    using Money::SetHrn;
    using Money::SetKop;
    using Money::GetHrn;
    using Money::GetKop;

    Money_Private& operator =(const Money_Private&);
    operator std::string() const;

    Money_Private& operator ++ ();
    Money_Private& operator -- ();

    Money_Private operator ++ (int);
    Money_Private operator -- (int);

    friend std::ostream& operator << (std::ostream&, const Money_Private&);
    friend std::istream& operator >> (std::istream&, Money_Private&);

    friend Money_Private operator +(Money_Private, Money_Private);
    friend double operator /(Money_Private, Money_Private);
    friend Money_Private operator /(Money_Private, double);
};
