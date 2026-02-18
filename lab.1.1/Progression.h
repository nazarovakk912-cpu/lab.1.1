//Progression.h
#pragma once

class Progression {
private:
    double first;  // a0 - перший член
    double second; // r - знаменник (не може бути 0 для коректної прогресії)

public:
    // Методи доступу
    double GetFirst() const { return first; }
    double GetSecond() const { return second; }

    void SetFirst(double value);
    bool SetSecond(double value);

    bool Init(double a0, double r);
    void Read();
    void Display() const;

    double elementJ(int j) const;
};

Progression makeProgression(double a0, double r);
