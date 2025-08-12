//File Name: Lab 51
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program in C++ to show the basic declaration of pointer.
//Date: 8/12

#include <iostream>
using namespace std;

int main() {
    int m = 10, o, n, * z;

    z = &m;

    cout << "m= " << m << endl;
    cout << "z= " << z << endl;
    cout << "*z= " << *z << endl;
    cout << "&m= " << &m << endl;
    cout << "&n= " << &n << endl;
    cout << "o= " << &o << endl;
    cout << "&z= " << &z << endl;

    return 0;
}
