#include <iostream>
using namespace std;

// Function to compute GDC(Greatest Common Divisor) without recursion 
int gcd(int a, int b){
    while(b!=0){
        a = a % b; // remainder
        swap(a,b); // swap a and b

    }
    return a;
}
int main(){
    int a, b;
    cout<< "Enter two number: ";
    cin >> a >>b;
    
    cout << "GCD of " << a << " and " << b << " is " << gcd(a,b)<< endl;

    return 0;
}