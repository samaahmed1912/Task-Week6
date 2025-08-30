#include <iostream>
using namespace std;

int main()
{
    string c;
    cin >> c;
    for (int i = 0; i < c.size(); ++i)
    {
        if (c[i] == 'E' && c[i + 1] == 'G' && c[i + 2] == 'Y' && c[i + 3] == 'P' && c[i + 4] == 'T')
        {
            i += 4;
            cout << " ";
        }
        else
        {
            cout << c[i];
        }
    }
    return 0;
}