/*
- - - - - - - - - - - - - - - - - - - - - - - - - - - - -
Title : Complex
Author : _________
URL : NA
Description : The complex class for complex numbers, and the functions that can be used upon them
Created : _______
Modified : _______
- - - - - - - - - - - - - - - - - - - - - - - - - - - - -
*/

#ifndef COMPLASA_H
#define COMPLASA_H

#include <iostream>
#include <iosfwd>
#include <limits>
//#include <complex>


using namespace std;

inline constexpr double kNaN = std::numeric_limits<double>::quiet_NaN();

class Complex {
    //-------------------------------------------- CONSTRUCTORS --------------------------------------------------------
public: 
    Complex() {}
    Complex(double re = 0.0, double im = 0.0) : re_(re), im_(im) {}

    double re() const { return re_; }
    double im() const { return im_; }

    Complex& operator+=(const Complex& rhs);

    // Getter methods
    double getRe();
    double getIm();
    /**
     * Wrapper for the constructor with params
     * @param r The real part of the number
     * @author Ike Roy
     */
    void aComp(double r);
        /**
     * Wrapper for the constructor with params
     * @param r The real part of the number
     * @param im The imaginary part of the number
     * @author Ike Roy
     */
    void aComp(double r, double im);
    


    //----------------------------------------- OPERATOR OVERLOADS -----------------------------------------------------

    /**
     * Returns the real part of comlpex number
     * @param com The complex number to find the real part of
     * @return complex.real
     * @author Samarth Bhat
     */
    friend double real(const Complex& com);
    /**
     * Returns the imaginary part of complex number
     * @param com The complex number to find the real part of
     * @return complex.imaginary
     * @author Samarth Bhat
     */
      friend double imag(const Complex& com);
  
  
  
  
  
      //------------------------------------- ARITHMETIC LIBRARY FUNCTIONS -------------------------------------------

    /**
     * Returns the absolute value (sqrt(a^2+b^2)) of com
     * @param com the complex number to find the absolute value of
     * @return the absolute value of com
     * @author Samarth Bhat
     */
    friend double abs(const Complex& com);


    // Arithmetic
    friend Complex operator+(const Complex& a, const Complex& b);
    friend Complex operator*(const Complex& a, const Complex& b);
    friend Complex operator/(const Complex& a, const Complex& b);

    // Functions that return a real number
    double abs(const Complex& z);
    double norm(const Complex& z);
    double arg(const Complex& z);

    // Functions that return a Complex
    Complex conj(const Complex& z);
    Complex exp(const Complex& z);
    Complex sqrt(const Complex& z);
    Complex log(const Complex& z);
    Complex sin(const Complex& z);

    // Input and output
    friend std::ostream& operator<<(std::ostream& os, const Complex& z);
    friend std::istream& operator>>(std::istream& is, Complex& z);
  
private:
    double re_;
    double im_;
}; // Complex class declaration

#endif