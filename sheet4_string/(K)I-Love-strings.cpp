#include <iostream>
#include <string>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int ss, tt;
    int min1 = 0;
    int n;
    cin >> n;
    while (n--)
    {
        string s, t;
        cin >> s;
        cin >> t;
        ss = s.size();
        tt = t.size();
        if (s.size() > t.size())
        {
            min1 = s.size();
        }
        else
        {
            min1 = t.size();
        }
        for (int i = 0; i < min1; i++)
        {
            if (i < ss && i < tt)
            {
                cout << s[i] << t[i];
            }
            else if (i >= ss)
            {
                cout << t[i];
            }
            else if (i >= tt)
            {
                cout << s[i];
            }
        }

        cout << endl;
    }

    return 0;
}
