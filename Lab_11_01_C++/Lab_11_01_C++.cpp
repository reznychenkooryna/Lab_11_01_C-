#include <iostream>
#include "fileproc.h"

using namespace std;

int main()
{
    char fname[100];
    cout << "Enter file name: ";
    cin >> fname;

    CreateTXT(fname);
    PrintTXT(fname);

    int i, j;

    if (FindFourthDotFromEnd(fname, i, j))
    {
        cout << "Fourth dot from end found at:" << endl;
        cout << "Line: " << i << endl;
        cout << "Position: " << j << endl;
    }
    else
    {
        cout << "The file contains fewer than four dots!" << endl;
    }

    return 0;
}