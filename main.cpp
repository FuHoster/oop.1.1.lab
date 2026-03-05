#include "Progression.h"

int main()
{
    Progression p;

    p.Read();

    p.Display();

    int j;
    cout << "enter element j: ";
    cin >> j;

   
    cout << "a[" << j << "] = " << p.element(j) << endl;

    return 0;
}