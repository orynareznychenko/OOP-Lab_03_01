#include "Long.h"

void Long::setLow(int value) {
    if (value < 0) {
        cerr << "Error: Invalid value!" << endl;
        exit(1);
    }
    setSecond(value);
}

Long::Long() : Pair(0, 0) {}

Long::Long(int high, int low) : Pair(high, 0) {
    setLow(low);
}

Long::Long(const Long& l) : Pair(l) {}

Long operator + (const Long& l1, const Long& l2) {
    int h = l1.getFirst() + l2.getFirst();
    int l = l1.getSecond() + l2.getSecond();
    if (l >= 1000000) {
        h += l / 1000000;
        l %= 1000000;
    }
    return Long(h, l);
}

Long operator - (const Long& l1, const Long& l2) {
    int h = l1.getFirst() - l2.getFirst();
    int l = l1.getSecond() - l2.getSecond();
    if (l < 0) {
        h--;
        l += 1000000;
    }
    if (h < 0) {
        cerr << "Error: Negative result!" << endl;
        exit(1);
    }
    return Long(h, l);
}

Long operator * (const Long& l1, const Long& l2) {
    return Long(l1.getFirst() * l2.getFirst(), l1.getSecond() * l2.getSecond());
}

Long::operator string() const {
    stringstream ss;
    ss << getFirst() << " : " << getSecond();
    return ss.str();
}

ostream& operator << (ostream& out, const Long& r) {
    return out << (string)r;
}