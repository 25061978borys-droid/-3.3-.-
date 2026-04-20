#pragma once
#include "Object.h"
#include <string>
#include <iostream>

class Pair : public Object {
private:
    int a, b;
public:
    Pair();
    Pair(int a, int b);
    Pair(const Pair& other);

    int getA() const { return a; }
    int getB() const { return b; }
    void setA(int val) { a = val; }
    void setB(int val) { b = val; }

    // Унарні операції - методи класу
    Pair& operator = (const Pair& other);
    Pair& operator ++ ();    // префіксний
    Pair operator ++ (int);   // постфіксний

    operator std::string() const;

    // Бінарні операції - дружні функції
    friend bool operator == (const Pair& l, const Pair& r);
    friend Pair operator * (const Pair& l, const Pair& r);
    friend Pair operator - (const Pair& l, const Pair& r); // (a-c, b-d)
};