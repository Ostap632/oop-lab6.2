#include "octal6.2.h"
#include <cmath>

Octal::Octal(long long value) : Array(1) {
    this->pop_back();
    if (value == 0) {
        this->push_back(0);
        return;
    }
    while (value > 0) {
        Array::push_back(static_cast<value_type>(value % 8));
        value /= 8;
    }
}

long long Octal::to_decimal() const {
    long long res = 0;
    for (size_type i = 0; i < size(); ++i) {
        res += (*this)[i] * static_cast<long long>(pow(8, i));
    }
    return res;
}

void Octal::push_back(const value_type& v) {
    if (v > 7) {
        Octal temp(static_cast<long long>(v));
        for (size_type i = 0; i < temp.size(); ++i) {
            Array::push_back(temp[i]);
        }
    }
    else {
        Array::push_back(v);
    }
}

bool Octal::operator==(const Octal& other) const {
    if (size() != other.size()) return false;
    for (size_type i = 0; i < size(); ++i) if ((*this)[i] != other[i]) return false;
    return true;
}

bool Octal::operator!=(const Octal& other) const { return !(*this == other); }

bool Octal::operator>(const Octal& other) const {
    if (size() != other.size()) return size() > other.size();
    for (int i = (int)size() - 1; i >= 0; --i) {
        if ((*this)[(size_type)i] != other[(size_type)i])
            return (*this)[(size_type)i] > other[(size_type)i];
    }
    return false;
}

bool Octal::operator<(const Octal& other) const { return other > *this; }
bool Octal::operator>=(const Octal& other) const { return !(*this < other); }
bool Octal::operator<=(const Octal& other) const { return !(*this > other); }

Octal Octal::operator+(const Octal& other) const { return Octal(this->to_decimal() + other.to_decimal()); }

Octal Octal::operator-(const Octal& other) const {
    long long res = this->to_decimal() - other.to_decimal();
    if (res < 0) throw runtime_error("Result cannot be negative");
    return Octal(res);
}

Octal Octal::operator*(const Octal& other) const { return Octal(this->to_decimal() * other.to_decimal()); }

Octal Octal::operator/(const Octal& other) const {
    if (other.to_decimal() == 0) throw runtime_error("Division by zero");
    return Octal(this->to_decimal() / other.to_decimal());
}

Octal Octal::operator%(const Octal& other) const {
    if (other.to_decimal() == 0) throw runtime_error("Division by zero");
    return Octal(this->to_decimal() % other.to_decimal());
}

ostream& operator<<(ostream& out, const Octal& a) {
    out << (string)a;
    return out;
}

istream& operator>>(istream& in, Octal& a) {
    string s;
    in >> s;
    a = Octal(s);
    return in;
}