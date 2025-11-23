#include "Fraction.hpp"
#include <iostream>
#include <cmath>

using namespace std;

// Constructeur par défaut
Fraction::Fraction() {
    numerateur = 1;
    denominateur = 1;
}

// Constructeur avec paramètres
Fraction::Fraction(int num, int den) {
    numerateur = num;
    denominateur = den;
}

// Getters
int Fraction::getNumerateur() const {
    return numerateur;
}

int Fraction::getDenominateur() const {
    return denominateur;
}

// Setters
void Fraction::setNumerateur(int num) {
    numerateur = num;
}

void Fraction::setDenominateur(int den) {
    denominateur = den;
}

// Addition de deux fractions
// a/b + c/d = (a*d + b*c) / (b*d)
Fraction Fraction::add(const Fraction& other) const {
    int num = numerateur * other.denominateur + denominateur * other.numerateur;
    int den = denominateur * other.denominateur;
    return Fraction(num, den);
}

// Soustraction de deux fractions
// a/b - c/d = (a*d - b*c) / (b*d)
Fraction Fraction::minus(const Fraction& other) const {
    int num = numerateur * other.denominateur - denominateur * other.numerateur;
    int den = denominateur * other.denominateur;
    return Fraction(num, den);
}

// Multiplication de deux fractions
// a/b * c/d = (a*c) / (b*d)
Fraction Fraction::multiply(const Fraction& other) const {
    int num = numerateur * other.numerateur;
    int den = denominateur * other.denominateur;
    return Fraction(num, den);
}

// Division de deux fractions
// a/b ÷ c/d = (a*d) / (b*c)
Fraction Fraction::divide(const Fraction& other) const {
    int num = numerateur * other.denominateur;
    int den = denominateur * other.numerateur;
    return Fraction(num, den);
}

// Calcul du PGCD (algorithme d'Euclide)
int Fraction::pgcd(int a, int b) const {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Simplification de la fraction
void Fraction::simplify() {
    int gcd = pgcd(numerateur, denominateur);
    if (gcd != 0) {
        numerateur /= gcd;
        denominateur /= gcd;
    }
    
    // Si le dénominateur est négatif, on change les signes
    if (denominateur < 0) {
        numerateur = -numerateur;
        denominateur = -denominateur;
    }
}

// Affichage de la fraction
void Fraction::print() const {
    cout << numerateur << "/" << denominateur;
}