#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Pair {
    int first, second;
public:
    Pair();
    Pair(int a, int b);
    Pair(const Pair& p);
    virtual ~Pair() {}

    int getFirst() const { return first; }
    int getSecond() const { return second; }

    void setFirst(int value);
    void setSecond(int value);

    friend Pair operator + (const Pair& p1, const Pair& p2);

    virtual operator string() const;
    friend ostream& operator << (ostream& out, const Pair& p);
    friend istream& operator >> (istream& in, Pair& p);
};

Pair ProcessPair(Pair p);