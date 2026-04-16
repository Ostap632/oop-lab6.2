#ifndef ARRAY6_2_H
#define ARRAY6_2_H

#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class Array {
public:
    typedef unsigned char value_type;
    typedef size_t size_type;
    typedef value_type* iterator;
    typedef const value_type* const_iterator;
    typedef value_type& reference;
    typedef const value_type& const_reference;

private:
    static const size_type minsize = 10;
    size_type Size;
    size_type Count;
    value_type* elems;

public:
    Array(size_type n = minsize) throw(bad_alloc);
    Array(const Array& t) throw(bad_alloc);
    Array(const iterator first, const iterator last) throw(bad_alloc);
    Array(const string& s) throw(bad_alloc, invalid_argument);
    virtual ~Array();

    Array& operator=(const Array& t);

    iterator begin() { return elems; }
    const_iterator begin() const { return elems; }
    iterator end() { return elems + Count; }
    const_iterator end() const { return elems + Count; }

    size_type size() const { return Count; }
    bool empty() const { return Count == 0; }

    void resize(size_type newsize) throw(bad_alloc);
    virtual void push_back(const value_type& v);
    void pop_back();

    reference operator[](size_type index) throw(out_of_range);
    const_reference operator[](size_type index) const throw(out_of_range);

    operator string() const;
};

#endif