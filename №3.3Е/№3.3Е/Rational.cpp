#include "Rational.h"
#include <numeric> // ƒл€ std::gcd (C++17)

// якщо std::gcd не знайдено, використовуЇмо власну реал≥зац≥ю
int gcd(int a, int b) {
    while (b) { a %= b; std::swap(a, b); }
    return a;
}

void Rational::Reduce() {
    int common = gcd(abs(getA()), abs(getB()));
    setA(getA() / common);
    setB(getB() / common);
    if (getB() < 0) { setA(-getA()); setB(-getB()); }
}

Rational::Rational() : Pair(0, 1) {}
Rational::Rational(int n, int d) : Pair(n, d == 0 ? 1 : d) { Reduce(); }

double Rational::value() const { return 1.0 * getA() / getB(); }

Rational operator+(const Rational& l, const Rational& r) {
    return Rational(l.getA() * r.getB() + l.getB() * r.getA(), l.getB() * r.getB());
}

Rational operator/(const Rational& l, const Rational& r) {
    return Rational(l.getA() * r.getB(), l.getB() * r.getA());
}

Rational operator-(const Rational& l, const Rational& r) {
    return Rational(l.getA() * r.getB() - l.getB() * r.getA(), l.getB() * r.getB());
}

std::ostream& operator<<(std::ostream& out, const Rational& obj) {
    out << (std::string)obj;
    return out;
}

std::istream& operator>>(std::istream& in, Rational& obj) {
    int n, d;
    std::cout << "„исельник: "; in >> n;
    std::cout << "«наменник: "; in >> d;
    obj.setA(n); obj.setB(d == 0 ? 1 : d);
    return in;
}
