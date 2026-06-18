#include <iostream>
#include "Complex.h"
#include "String.h"
#include "Swap.h"
using namespace std;

int main() {
    cout << "sizeof(Complex<double>) = " << sizeof(Complex<double>) << " (expected 16)" << endl;
    cout << "sizeof(Complex<float>) = " << sizeof(Complex<float>) << " (expected 8)" << endl << endl;

    Complex<double> cd1(3.0, 4.0);
    Complex<double> cd2(1.0, 2.0);
    Complex<double> cd3 = cd1 + cd2;
    cout << "cd1 = " << cd1 << ", cd2 = " << cd2 << endl;
    cout << "cd1 + cd2 = " << cd3 << endl;
    cout << "|cd1| = " << cd1.Mod() << endl << endl;

    Complex<float> cf1(3.5f, 4.5f);
    Complex<float> cf2(1.5f, 2.5f);
    Complex<float> cf3 = cf1 + cf2;
    cout << "cf1 = " << cf1 << ", cf2 = " << cf2 << endl;
    cout << "cf1 + cf2 = " << cf3 << endl << endl;

    int a = 10, b = 20;
    cout << "Before Swap(int): a=" << a << ", b=" << b << endl;
    Swap(a, b);
    cout << "After Swap(int): a=" << a << ", b=" << b << endl << endl;

    Complex<double> c1(1.0, 2.0);
    Complex<double> c2(3.0, 4.0);
    cout << "Before Swap(Complex<double>): c1=" << c1 << ", c2=" << c2 << endl;
    Swap(c1, c2);
    cout << "After Swap(Complex<double>): c1=" << c1 << ", c2=" << c2 << endl << endl;

    // Swap Complex<float>
    Complex<float> c3(1.5f, 2.5f);
    Complex<float> c4(3.5f, 4.5f);
    cout << "Before Swap(Complex<float>): c3=" << c3 << ", c4=" << c4 << endl;
    Swap(c3, c4);
    cout << "After Swap(Complex<float>): c3=" << c3 << ", c4=" << c4 << endl << endl;

    // Swap String
    String s1("Hello");
    String s2("World");
    cout << "Before Swap(String): s1=" << (char*)s1 << ", s2=" << (char*)s2 << endl;
    Swap(s1, s2);
    cout << "After Swap(String): s1=" << (char*)s1 << ", s2=" << (char*)s2 << endl;

    return 0;
}