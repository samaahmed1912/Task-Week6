#include <iostream>

using namespace std;

int main()
{
    char x[1000][1000];
    int c = 0, l = 0, n, r = 0, w = 0, t = 0;
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'R')
        {
            x[r][w] = s[i];
            c++;

        }
        else
        {
            x[r][w] = s[i];
            l++;
        }
        w++;
        if (l == c && l > 0)
        {
            r++;
            w = 0;
            t++;
            l = 0;
            c = 0;
        }

    }
    cout << t << "\n";
    for (int i = 0; i < 1000; i++)
    {
        if (x[i][0] != 'R' && x[i][0] != 'L')
        {
            continue;
        }
        cout << x[i] << "\n";
    }

    return 0;
}