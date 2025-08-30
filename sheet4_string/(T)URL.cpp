#include<iostream>
#include<cmath>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int x = s.size();
    for (int i = 0; i < x; ++i)
    {
        if (s[i] == '?')
        {
            i++;
            for (int z = i; z < x; ++z)
            {
                if (s[z] == '=')
                {
                    cout << ": ";
                    continue;
                }
                if (s[z] == '&')
                {
                    cout << "\n";
                    continue;
                }
                cout << s[z];
            }
        }
    }
    return 0;
}