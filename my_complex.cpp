// my_complex.cpp
#include "my_complex.h"
#include <iostream>
#include <stdexcept>

// Konstruktoren
my_complex::my_complex() : re_(0.0), im_(0.0) {}
my_complex::my_complex(double re, double im) : re_(re), im_(im) {}

// Getter
double my_complex::real() const { return re_; }                 // usage: double r = i.real();
double my_complex::imag() const { return im_; }                 //        double j = i.imag();

// Zuweisende Operatoren
my_complex operator+(my_complex lhs, const my_complex& rhs) {
    lhs += rhs;
    return lhs;
}

my_complex operator-(my_complex lhs, const my_complex& rhs) {
    lhs -= rhs;
    return lhs;
}

my_complex operator*(my_complex lhs, const my_complex& rhs) {
    lhs *= rhs;
    return lhs;
}

my_complex operator/(my_complex lhs, const my_complex& rhs) {
    lhs /= rhs;
    return lhs;
}


// Ausgabe std::ostrem
std::ostream& operator<<(std::ostream& os, const my_complex& z) {       // DON'T QUITE GET THIS LINE HERE YET !!!
    os << "(" << z.re_ << " + " << z.im_ << "i)";
    return os;
}

// Eingabe std::istrem
std::istream& operator>>(std::istream& is, my_complex& z) {
    is >> z.re_ >> z.im_;
    return is;
}

// Nicht-zuweisende Operatoren
my_complex& my_complex::operator+=(const my_complex& rhs) {
    re_ += rhs.re_;
    im_ += rhs.im_;
    return *this;
}

my_complex& my_complex::operator-=(const my_complex& rhs) {
    re_ -= rhs.re_;
    im_ -= rhs.im_;
    return *this;
}

my_complex& my_complex::operator*=(const my_complex& rhs) {
    double new_re = re_ * rhs.re_ - im_ * rhs.im_;
    double new_im = re_ * rhs.im_ + im_ * rhs.re_;
    re_ = new_re;
    im_ = new_im;
    return *this;
}

my_complex& my_complex::operator/=(const my_complex& rhs) {
    double denom = rhs.re_ * rhs.re_ + rhs.im_ * rhs.im_;
    if (denom == 0.0) {
        throw std::runtime_error("Division durch 0");
    }

    double new_re = (re_ * rhs.re_ + im_ * rhs.im_) / denom;
    double new_im = (im_ * rhs.re_ - re_ * rhs.im_) / denom;
    re_ = new_re;
    im_ = new_im;
    return *this;
}
