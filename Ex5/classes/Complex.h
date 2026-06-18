#pragma once
#include <iostream>
#include <cmath>
using namespace std;

template <typename T>
class Complex
{
public:
	T Re;
	T Im;
	Complex(T Re = 0, T Im = 0) {
		this->Re = Re;
		this->Im = Im;
	}

	Complex operator +(const Complex& c) const {
		return Complex(Re + c.Re, Im + c.Im);
	}

	Complex operator -(const Complex& c) const {
		return Complex(Re - c.Re, Im - c.Im);
	}

	Complex operator *(const Complex& c) const {
		double real = Re * c.Re - Im * c.Im;
		double imag = Re * c.Im + c.Re * Im;
		return Complex(real, imag);
	}

	Complex operator /(const Complex& c) const {
		double denominator = c.Re * c.Re + c.Im * c.Im;

		if (denominator == 0) {
			return Complex(0, 0);
		}

		double real = (Re * c.Re + Im * c.Im) / denominator;
		double imag = (-Re * c.Im + c.Re * Im) / denominator;
		return Complex(real, imag);
	}

	Complex Conjugate() const
	{
		return Complex(Re, -Im);
	}

	T Mod() const {
		return sqrt(Re * Re + Im * Im);
	}

	T Arg() const {
		if (Mod() == 0) {
			return 0;
		}
		return atan2(Im, Re);
	}
};

template <typename T>
inline ostream& operator << (ostream& o, const Complex<T>& c) {
	return o << '(' << c.Re << ", " << c.Im << ')';
}

