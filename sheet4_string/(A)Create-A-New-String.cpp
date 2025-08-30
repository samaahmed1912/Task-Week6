#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string s;
    string t;
    cin >> s >> t;
    int c = 0;
    int f = 0;

    for (int i = 0; i < s.size(); i++)
    {
        c += 1;
    }
    for (int i = 0; i < t.size(); i++)
    {
        f += 1;
    }
    cout << c << " " << f << endl;
    cout << s << " " << t << endl;


    return 0;
}