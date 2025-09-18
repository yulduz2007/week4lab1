#include <iostream>
using namespace std;

int main() {
    int speed;
    cout << "Enter vehicle speed: ";
    cin >> speed;

    if (speed < 20)
        cout << "Too slow" << endl;
    else if (speed > 80)
        cout << "Too fast" << endl;
    else
        cout << "Just right" << endl;

    return 0;
}
// Created by Programming Exam on 9/17/25.
//
