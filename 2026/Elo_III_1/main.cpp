#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    int last, prev;
    cin >> last >> prev;

    ofstream out("bac.txt");
    out << last << ' ' << prev << ' ';
    int x = prev;
    while (x > 0)
    {
        x = (3*prev - last) / 2;
        out << x << ' ';
        last = prev;
        prev = x;
    }
}
