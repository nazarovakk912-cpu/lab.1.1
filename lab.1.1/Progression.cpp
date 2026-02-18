//Progression.cpp
#include "Progression.h"
#include <iostream>
#include <cmath>

using namespace std;

void Progression::SetFirst(double value) {
    first = value;
}

bool Progression::SetSecond(double value) {
    if (value != 0) {
        second = value;
        return true;
    }
    else {
        second = 1; // Значення за замовчуванням, якщо введене некоректне
        return false;
    }
}

bool Progression::Init(double a0, double r) {
    SetFirst(a0);
    return SetSecond(r);
}

void Progression::Display() const {
    cout << "\nProgression parameters:" << endl;
    cout << " first (a0) = " << first << endl;
    cout << " second (r) = " << second << endl;
}

void Progression::Read() {
    double a0, r;
    cout << "\nEnter progression parameters:" << endl;
    cout << " first (a0) = "; cin >> a0;

    do {
        cout << " second (r, not 0) = "; cin >> r;
        if (!Init(a0, r)) {
            cout << "Error: common ratio (r) cannot be zero. Try again." << endl;
        }
    } while (second == 0);
}

// Обчислення j-го елемента: a_j = a_0 * r^j
double Progression::elementJ(int j) const {
    return first * pow(second, j);
}