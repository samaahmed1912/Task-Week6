
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int e = 0, g = 0, y = 0, p = 0, t = 0;
    for (int i = 0; i < s.size(); ++i)
    {
        if (s[i] == 'e' || s[i] == 'E')
        {
            e++;
        }
        else if (s[i] == 'g' || s[i] == 'G')
        {
            g++;
        }
        else if (s[i] == 'y' || s[i] == 'Y')
        {
            y++;
        }
        else if (s[i] == 'p' || s[i] == 'P')
        {
            p++;
        }
        else if (s[i] == 't' || s[i] == 'T')
        {
            t++;
        }

    }
    int minn = min(e, g);
    int minn1 = min(y, p);
    int minn2 = min(minn, minn1);
    cout << min(minn2, t);

    return 0;
}
using namespace std;

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    int m = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'V')
            m += 5;
        else if (s[i] == 'W')
            m += 2;
        else if (s[i] == 'X')

            s[i + 1] = 48;
        else if (s[i] == 'Y')
        {
            s.push_back(s[i + 1]);

            s[i + 1] = 48;
        }
        else if (s[i] == 'Z')
        {
            if (s[i + 1] == 'V') {
                m /= 5;

                s[i + 1] = 48;
            }
            else if (s[i + 1] == 'W') {
                m /= 2;

                s[i + 1] = 48;
            }
        }

    }
    cout << m;
    return 0;
}