#include <iostream>
#include <cmath>

using namespace std;

class Triangle{
private:
    double a, b, c;

    bool isValidTriangle(double a, double b, double c){
        return(a >0 && b>0 && c>0) &&
            (a+ b > c)&& (a+ c > b) && (b +c > a);
    }
public:
    
    Triangle(double a, double b, double c){
        if(!isValidTriangle(a, b, c)){
            throw invalid_argument("Invalid triangle sides.");
        }
        this ->a = a;
        this ->b = b;
        this ->c = c;
    }
    //Heron's formula
    double area(){
        double s = (a + b + c) / 2; //semi-perimeter
        return sqrt(s*(s - a) *(s - b)* (s - c));
    }
    
    //overloaded functions for calculating the area of a right angled triangle
    static double area(double base, double height){
        if(base <= 0 || height <=0){
            throw invalid_argument("Base and height must be positive.");
        }
        return 0.5 * base * height;
    }
    void displaySides() {
        cout << "Sides: a = " << a << ", b = " << b << ", c = " << c << endl;
    }
};

// Sample usage
int main() {
    try {
        Triangle t1(2, 5, 4);
        t1.displaySides();
        cout << "Area (Heron's formula): " << t1.area() << endl;

        // Right-angled triangle area
        double rightArea = Triangle::area(3, 4); // base and height
        cout << "Area (Right-angled): " << rightArea << endl;
    } catch (const exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}