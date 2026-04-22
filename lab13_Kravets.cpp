// lab13_Kravets.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

unsigned long int FindTermValue(unsigned long int);
unsigned long int result;

int main(int argc, char* argv[])
{
    /*Описати рекурсивну функцію для обчислення n-го члена ряду 1, 4, 
    16, 64, 256, 1024, 4096*/
  
    int n;
    cout << "Enter n: ";
    cin >> n;

    for (int k = 1; k <= n; k++)
    {
        cout << "Term " << k << " = " << FindTermValue(k) << endl;
    }

    return 0;
}

unsigned long int FindTermValue(unsigned long int f)
{
    if (f == 1)
        return 1;

    result = 4 * FindTermValue(f - 1);
    return result;
}
