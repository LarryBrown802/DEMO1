#ifndef FRACTION_HPP
#define FRACTION_HPP

class Fraction {
private:
    int numerateur;
    int denominateur;

public:
    // Constructeurs
    Fraction();
    Fraction(int num, int den);

    // Getters
    int getNumerateur() const;
    int getDenominateur() const;

    // Setters
    void setNumerateur(int num);
    void setDenominateur(int den);

    // Opérations
    Fraction add(const Fraction& other) const;
    Fraction minus(const Fraction& other) const;
    Fraction multiply(const Fraction& other) const;
    Fraction divide(const Fraction& other) const;

    // Simplification
    void simplify();
    
    // Affichage
    void print() const;

private:
    // Méthode privée pour calculer le PGCD
    int pgcd(int a, int b) const;
};

#endif // FRACTION_HPP