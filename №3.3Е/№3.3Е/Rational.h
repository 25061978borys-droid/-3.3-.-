#pragma once
#include "Pair.h"

class Rational : public Pair {
private:
    void Reduce();
public:
    Rational();
    Rational(int n, int d);

    double value() const;

    // Специфічне перевантаження для дробів
    friend Rational operator + (const Rational& l, const Rational& r);
    friend Rational operator / (const Rational& l, const Rational& r);
    friend Rational operator - (const Rational& l, const Rational& r); // Перевизначено: (ad-bc, bd)

    friend std::ostream& operator << (std::ostream& out, const Rational& obj);
    friend std::istream& operator >> (std::istream& in, Rational& obj);
};

