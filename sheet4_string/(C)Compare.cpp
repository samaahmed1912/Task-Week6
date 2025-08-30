#include <iostream>
#include <string>
using namespace std;
int main()
{
    bool ch = 0;
    string s;
    string a;
    cin >> s >> a;
    int l = s.size();
    int k = a.size();
    int minn = min(l, k);
    for (int i = 0; i < minn; ++i)
    {
        if (s[i] > a[i]) {
            cout << a;
            ch = 0;
            break;
        }

        else if (s[i] < a[i])
        {
            cout << s;
            ch = 0;
            break;
        }
        else
        {
            ch = 1;
        }

    }
    if (ch == 1)
    {
        if (l > k)
        {
            cout << a;
        }
        else
        {
            cout << s;
        }
    }

    return 0;
}