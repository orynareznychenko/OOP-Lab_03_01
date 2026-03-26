#include "Pair.h"

void Pair::setFirst(int value) {
    first = value;
}

void Pair::setSecond(int value) {
    second = value;
}

Pair::Pair() : first(0), second(0) {}

Pair::Pair(int a, int b) {
    setFirst(a);
    setSecond(b);
}

Pair::Pair(const Pair& p) : first(p.first), second(p.second) {}

Pair operator + (const Pair& p1, const Pair& p2) {
    return Pair(p1.first + p2.first, p1.second + p2.second);
}

Pair::operator string() const {
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

ostream& operator << (ostream& out, const Pair& p) {
    return out << (string)p;
}

istream& operator >> (istream& in, Pair& p) {
    int a, b;
    cout << "Enter first: "; in >> a;
    cout << "Enter second: "; in >> b;
    p.setFirst(a); p.setSecond(b);
    return in;
}

Pair ProcessPair(Pair p) {
    return p;
}