#ifndef OCTAL6_2_H
#define OCTAL6_2_H

#include "array6.2.h"

class Octal : public Array {
public:
    Octal(size_type n = 1) : Array(n) {}
    Octal(const string& s) : Array(s) {}
    Octal(long long decimal_value);

    void push_back(const value_type& v) override;

    bool operator==(const Octal& other) const;
    bool operator!=(const Octal& other) const;
    bool operator>(const Octal& other) const;
    bool operator<(const Octal& other) const;
    bool operator>=(const Octal& other) const;
    bool operator<=(const Octal& other) const;

    Octal operator+(const Octal& other) const;
    Octal operator-(const Octal& other) const;
    Octal operator*(const Octal& other) const;
    Octal operator/(const Octal& other) const;
    Octal operator%(const Octal& other) const;

    long long to_decimal() const;

    friend ostream& operator<<(ostream& out, const Octal& a);
    friend istream& operator>>(istream& in, Octal& a);
};

#endif