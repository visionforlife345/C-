/*
Write a program to calculate GCD of two numbers

*/
#include <iostream>
using namespace std;

int gcd (int a, int b){
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main (){
    int a, b;
    cout<< "Enter two number: ";
    cin >> a >> b;

    cout << "GDC of " << a << " and " << b  << " is " << gcd(a, b) << endl;

    return 0;
}
