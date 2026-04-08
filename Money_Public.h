//////Money_Public.h//////
#pragma once
#include "Money.h"

class Money_Public : public Money {
public:
    Money_Public();
    Money_Public(long, byte);
    Money_Public(Money_Public&, int);

    Money_Public& operator =(const Money_Public&);
    operator std::string() const;

    Money_Public& operator ++ ();
    Money_Public& operator -- ();

    Money_Public operator ++ (int);
    Money_Public operator -- (int);

    friend Money_Public operator +(Money_Public, Money_Public);
    friend double operator /(Money_Public, Money_Public);
    friend Money_Public operator /(Money_Public, double);
};
