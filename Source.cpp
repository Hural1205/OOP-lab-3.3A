//////Source.cpp//////
#include <iostream>

#include "Money_Private.h"
#include "Money_Public.h"

int main(void) {
    using std::cout;
    using std::endl;

    cout << "========================================" << endl;
    cout << "          PRIVATE INHERITANCE           " << endl;
    cout << "========================================" << endl;

    Money_Private A1, B1, C1;
    std::cin >> A1;
    std::cin >> B1;

    cout << "\nMoney A1: " << A1;
    cout << "\nMoney B1: " << B1 << endl;

    C1 = A1 + B1;
    cout << "\nAddition A1 + B1: " << C1;
    cout << C1.operator std::string() << endl;

    double divSums1 = A1 / B1;
    cout << "\nDivision of sums A1 / B1 (ratio): " << divSums1 << endl;

    double fraction1 = 2.5;
    C1 = A1 / fraction1;
    cout << "\nDivision of A1 by fraction " << fraction1 << ": " << C1 << endl;


    cout << "\n========================================" << endl;
    cout << "           PUBLIC INHERITANCE           " << endl;
    cout << "========================================" << endl;

    Money_Public A2, B2, C2;
    std::cin >> A2;
    std::cin >> B2;

    cout << "\nMoney A2: " << A2;
    cout << "\nMoney B2: " << B2 << endl;

    C2 = A2 + B2;
    cout << "\nAddition A2 + B2: " << C2;
    cout << C2.operator std::string() << endl;

    double divSums2 = A2 / B2;
    cout << "\nDivision of sums A2 / B2 (ratio): " << divSums2 << endl;

    double fraction2 = 1.5;
    C2 = A2 / fraction2;
    cout << "\nDivision of A2 by fraction " << fraction2 << ": " << C2 << endl;

    return 0;
}