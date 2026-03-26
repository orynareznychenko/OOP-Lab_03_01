#pragma once
#include "Pair.h"

class Long : public Pair {
public:
    Long();
    Long(int high, int low);
    Long(const Long& l);

    void setLow(int value);

    friend Long operator + (const Long& l1, const Long& l2);
    friend Long operator - (const Long& l1, const Long& l2);
    friend Long operator * (const Long& l1, const Long& l2);

    virtual operator string() const override;
    friend ostream& operator << (ostream& out, const Long& r);
};