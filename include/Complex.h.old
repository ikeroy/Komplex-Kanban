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
//#include <complex>


using namespace std;

class Complex {
    double re, im;
    //-------------------------------------------- CONSTRUCTORS --------------------------------------------------------
public: 
    /**
     * Default constructor
     * @author Ike Roy
     */
    Complex();
    /**
     * Default constructor with re and im params
     * @param r The real part of the number
     * @param im The optional imaginary part of the number, defaults to 0
     * @author Ike Roy
     */
    Complex(double r, double i = 0.0);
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
  
  
  
  
  
  
}; // Complex class declaration
#endif