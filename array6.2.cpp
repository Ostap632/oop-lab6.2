#include "array6.2.h"

Array::Array(size_type n) throw(bad_alloc) : Size(n), Count(n) {
    elems = new value_type[Size];
    for (size_type i = 0; i < Size; ++i) elems[i] = 0;
}

Array::Array(const Array& t) throw(bad_alloc) : Size(t.Size), Count(t.Count) {
    elems = new value_type[Size];
    for (size_type i = 0; i < Count; ++i) elems[i] = t.elems[i];
}

Array::Array(const iterator first, const iterator last) throw(bad_alloc) {
    Count = Size = (last - first);
    elems = new value_type[Size];
    for (size_type i = 0; i < Count; ++i) elems[i] = *(first + i);
}

Array::Array(const string& s) throw(bad_alloc, invalid_argument) {
    Count = Size = s.length();
    elems = new value_type[Size];
    for (size_type i = 0; i < Count; ++i) {
        char c = s[Count - 1 - i];
        if (c < '0' || c > '7') {
            delete[] elems;
            throw invalid_argument("Invalid octal digit detected");
        }
        elems[i] = c - '0';
    }
}

Array::~Array() {
    delete[] elems;
}

Array& Array::operator=(const Array& t) {
    if (this != &t) {
        delete[] elems;
        Size = t.Size;
        Count = t.Count;
        elems = new value_type[Size];
        for (size_type i = 0; i < Count; ++i) elems[i] = t.elems[i];
    }
    return *this;
}

void Array::resize(size_type newsize) throw(bad_alloc) {
    if (newsize > Size) {
        value_type* data = new value_type[newsize];
        for (size_type i = 0; i < Count; ++i) data[i] = elems[i];
        delete[] elems;
        elems = data;
        Size = newsize;
    }
}

void Array::push_back(const value_type& v) {
    if (Count == Size) resize(Size * 2);
    elems[Count++] = v;
}

void Array::pop_back() {
    if (Count > 0) Count--;
}

Array::reference Array::operator[](size_type index) throw(out_of_range) {
    if (index >= Count) throw out_of_range("Index out of range!");
    return elems[index];
}

Array::const_reference Array::operator[](size_type index) const throw(out_of_range) {
    if (index >= Count) throw out_of_range("Index out of range!");
    return elems[index];
}

Array::operator string() const {
    string s = "";
    for (size_type i = 0; i < Count; ++i) s += to_string((int)elems[Count - 1 - i]);
    return s;
}