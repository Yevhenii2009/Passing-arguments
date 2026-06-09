#include <iostream>
#include "Passing arguments.h"

using namespace std;

int main() {
    //============================================
    //                     6.2.1
    //============================================
    
    //Example of changing functions value
    int n = 10;

    change(n);
    cout << "incorrect reseted value: ";
    cout << n << endl;//Changes only a copy of n, and deleates after function is over 


    //Example of changing the value with rederence
    int i = 42;
    int b = 22;
    reset_point(&i);
    reset_ref(b);
    cout << "Reseted value with pointer: ";
    cout << i << endl;
    cout << "Reseted value with reference: ";
    cout << b << endl;

    //Exersice 6.10
    int x = 10;
    int y = 20;

    cout << "Before swap:\n";
    cout << "x = " << x << ", y = " << y << endl;

    swapNumbers(&x, &y);

    cout << "\nAfter swap:\n";
    cout << "x = " << x << ", y = " << y << endl;

    return 0;
}