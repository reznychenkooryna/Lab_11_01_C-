#define _CRT_SECURE_NO_WARNINGS
#include "fileproc.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

void CreateTXT(const char* fname)
{
    ofstream fout(fname);
    char cont;
    string s;

    do
    {
        cin.get();
        cin.sync();
        cout << "Enter line: ";
        getline(cin, s);
        fout << s << endl;

        cout << "Continue? (y/n): ";
        cin >> cont;

    } while (cont == 'y' || cont == 'Y');
}

void PrintTXT(const char* fname)
{
    ifstream fin(fname);
    string s;

    while (getline(fin, s))
        cout << s << endl;

    cout << endl;
}

bool FindFourthDotFromEnd(const char* fname, int& line, int& pos)
{
    ifstream fin(fname);
    string s;

    struct DotPosition {
        int line;
        int pos;
    };

    vector<DotPosition> dots;
    int lineNum = 0;

    while (getline(fin, s))
    {
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '.')
                dots.push_back({ lineNum, i });
        }
        lineNum++;
    }

    if (dots.size() < 4)
        return false;

    DotPosition result = dots[dots.size() - 4];

    line = result.line;
    pos = result.pos;
    return true;
}