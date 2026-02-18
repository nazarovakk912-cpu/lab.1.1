//lab.1.1.cpp
#include <iostream>
#include <iomanip>
#include "Progression.h"

using namespace std;

Progression makeProgression(double a0, double r) {
    Progression p;
    if (!p.Init(a0, r)) {
        cout << "Error: Invalid arguments for makeProgression!" << endl;
        exit(1); // Закінчення роботи при помилкових параметрах
    }
    return p;
}

int main() {
    // 1. Тестування Init та elementJ
    Progression p1;
    p1.Init(2.0, 3.0);
    p1.Display();
    cout << "Element a(2) = " << p1.elementJ(2) << " (Expected: 18)" << endl;

    // 2. Тестування Read та Display
    Progression p2;
    p2.Read();
    p2.Display();

    int j;
    cout << "Enter index j to calculate element a_j: ";
    cin >> j;
    cout << "Element a(" << j << ") = " << p2.elementJ(j) << endl;

    // 3. Тестування зовнішньої функції makeProgression
    double a, r;
    cout << "\nTesting makeProgression..." << endl;
    cout << "Enter a0: "; cin >> a;
    cout << "Enter r: ";  cin >> r;

    Progression p3 = makeProgression(a, r);
    p3.Display();

    return 0;
}