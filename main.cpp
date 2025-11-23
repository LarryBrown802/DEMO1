#include <iostream>
#include "Fraction.hpp"

using namespace std;

int main()
{
    /* Test constructors */
    Fraction f0;
    if (f0.getNumerateur() == 1 && f0.getDenominateur() == 1) {
        cout << "[OK] Default constructor works" << endl;
    }
    else {
        cout << "[FAILURE] Default constructor doesn't work" << endl;
    }

    Fraction f1(1, 2);
    if (f1.getNumerateur() == 1 && f1.getDenominateur() == 2) {
        cout << "[OK] Constructor with parameters works" << endl;
    }
    else {
        cout << "[FAILURE] Constructor with parameters doesn't work" << endl;
    }

    Fraction f2(3, 4);

    /* Test add */ 
    Fraction f3 = f1.add(f2);
    
    if (f3.getNumerateur() == 10 && f3.getDenominateur() == 8) {
        cout << "[OK] Add method works" << endl;
    }
    else {
        cout << "[FAILURE] Add method doesn't work" << endl;
    }

    /* Test minus */
    f3 = f1.minus(f2);
    if (f3.getNumerateur() == -2 && f3.getDenominateur() == 8) {
        cout << "[OK] Minus method works" << endl;
    }
    else {
        cout << "[FAILURE] Minus method doesn't work" << endl;
    }

    /* Test multiply */
    f3 = f1.multiply(f2);
    if (f3.getNumerateur() == 3 && f3.getDenominateur() == 8) {
        cout << "[OK] Multiply method works" << endl;
    }
    else {
        cout << "[FAILURE] Multiply method doesn't work" << endl;
    }

    /* Test divide */
    f3 = f1.divide(f2);
    if (f3.getNumerateur() == 4 && f3.getDenominateur() == 6) {
        cout << "[OK] Divide method works" << endl;
    }
    else {
        cout << "[FAILURE] Divide method doesn't work" << endl;
    }

    cout << "\n=== Tests supplémentaires avec simplification ===" << endl;
    
    // Test 1: 1/2 + 3/4
    Fraction f4(1, 2);
    Fraction f5(3, 4);
    Fraction result1 = f4.add(f5);
    
    cout << "1/2 + 3/4 = ";
    result1.print();
    cout << " (non simplifié)" << endl;
    
    result1.simplify();
    cout << "1/2 + 3/4 = ";
    result1.print();
    cout << " (simplifié)" << endl;
    
    // Test 2: 1/2 - 3/4
    Fraction result2 = f4.minus(f5);
    
    cout << "1/2 - 3/4 = ";
    result2.print();
    cout << " (non simplifié)" << endl;
    
    result2.simplify();
    cout << "1/2 - 3/4 = ";
    result2.print();
    cout << " (simplifié)" << endl;

    return 0;
}