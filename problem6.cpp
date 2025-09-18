#include <iostream>
#include <cmath> // for sqrt
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;

    double discriminant = b*b - 4*a*c;

    if (a == 0) {
        cout << "This is not a quadratic equation." << endl;
    }
    else if (discriminant > 0) {
        double x1 = (-b + sqrt(discriminant)) / (2*a);
        double x2 = (-b - sqrt(discriminant)) / (2*a);
        cout << "x1=" << x1 << " x2=" << x2 << endl;
    }
    else if (discriminant == 0) {
        double x = -b / (2*a);
        cout << "x1=x2=" << x << endl;
    }
    else {
        cout << "No real roots (complex roots)." << endl;
    }

    return 0;
}
// Created by Programming Exam on 9/17/25.
//
