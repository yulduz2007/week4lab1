#include <iostream>
using namespace std;

int main() {
    int x;
    cout << 'Enter anumber:';
    cin >> x;

    if (x>=0)
        cout<<'the number is positive:';
    else
        cout<<'The number is negative;';
    if (x % 2 == 0)
        cout<<'and even'<< endl;
    else
        cout<<'and odd'<< endl;
    return 0;
}


// Created by Programming Exam on 9/17/25.
//
