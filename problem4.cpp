#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    if (b == 0) {
        cout << "Division by zero is not allowed!" << endl;
    } else if (a % b == 0) {
        cout << a << " is divisible by " << b << endl;
    } else {
        cout << a << " is not divisible by " << b << endl;
    }

    return 0;
}//
// Created by Programming Exam on 9/17/25.
//
