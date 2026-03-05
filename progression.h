#pragma once
#include <iostream>

using namespace std;

class Progression
{
private:
    double first;   
    double second;  

public:
    double GetFirst() const;
    double GetSecond() const;

    bool SetFirst(double value);
    bool SetSecond(double value);

    bool Init(double a0, double r);

    void Read();

    void Display() const;

    double element(int j) const;
};


Progression makeProgression(double a0, double r);