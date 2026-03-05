#include "Progression.h"
#include <cmath>

double Progression::GetFirst() const
{
    return first;
}

double Progression::GetSecond() const
{
    return second;
}

bool Progression::SetFirst(double value)
{
    first = value;
    return true;
}

bool Progression::SetSecond(double value)
{
    if (value == 0) 
        return false;

    second = value;
    return true;
}

bool Progression::Init(double a0, double r)
{
    if (!SetSecond(r))
        return false;

    first = a0;
    return true;
}

void Progression::Read()
{
    double a0, r;

    cout << "a0 = ";
    cin >> a0;

    cout << "r = ";
    cin >> r;

    if (!Init(a0, r))
    {
        cout << "Помилка введення!" << endl;
        exit(1);
    }
}


void Progression::Display() const
{
    cout << "a0 = " << first << endl;
    cout << "r = " << second << endl;
}

double Progression::element(int j) const
{
    return first * pow(second, j);
}

Progression makeProgression(double a0, double r)
{
    Progression p;

    if (!p.Init(a0, r))
    {
        cout << "Неправильні параметри!" << endl;
        exit(1);
    }

    return p;
}