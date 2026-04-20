#include "Pair.h"
#include <sstream>

Pair::Pair() : a(0), b(0) {}
Pair::Pair(int a, int b) : a(a), b(b) {}
Pair::Pair(const Pair& other) : a(other.a), b(other.b) {}

Pair& Pair::operator=(const Pair& other) {
    a = other.a; b = other.b;
    return *this;
}

Pair& Pair::operator++() { a++; b++; return *this; }
Pair Pair::operator++(int) { Pair tmp = *this; ++(*this); return tmp; }

Pair::operator std::string() const {
    std::stringstream ss;
    ss << "(" << a << ", " << b << ")";
    return ss.str();
}

bool operator==(const Pair& l, const Pair& r) { return l.a == r.a && l.b == r.b; }
Pair operator*(const Pair& l, const Pair& r) { return Pair(l.a * r.a, l.b * r.b); }
Pair operator-(const Pair& l, const Pair& r) { return Pair(l.a - r.a, l.b - r.b); }
