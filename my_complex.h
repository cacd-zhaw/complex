// my_complex.h
#ifndef MY_COMPLEX_H
#define MY_COMPLEX_H

#include <iosfwd>

class my_complex {
private:
    double re_;
    double im_;

public:
    my_complex();
    my_complex(double re, double im);

    double real() const;
    double imag() const;

    my_complex& operator+=(const my_complex& rhs);
    my_complex& operator-=(const my_complex& rhs);
    my_complex& operator*=(const my_complex& rhs);
    my_complex& operator/=(const my_complex& rhs);

    friend std::ostream& operator<<(std::ostream& os, const my_complex& z);
    friend std::istream& operator>>(std::istream& is,       my_complex& z);
};

my_complex operator+(my_complex lhs, const my_complex& rhs);
my_complex operator-(my_complex lhs, const my_complex& rhs);
my_complex operator*(my_complex lhs, const my_complex& rhs);
my_complex operator/(my_complex lhs, const my_complex& rhs);

#endif