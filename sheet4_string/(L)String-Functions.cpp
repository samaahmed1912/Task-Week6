#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    string s, ss;
    cin >> s;
    for (int i = 0; i < m; i++)
    {
        int l, r, p;
        char c;
        cin >> ss;
        if (ss == "pop_back")
            s.pop_back();
        else if (ss == "front")
            cout << s.front() << "\n";
        else if (ss == "back")
            cout << s.back() << "\n";
        else if (ss == "sort")
        {
            cin >> l >> r;
            int minn = min(l, r);
            int maxx = max(l, r);
            sort(s.begin() + minn - 1, s.begin() + maxx);

        }
        else if (ss == "reverse")
        {
            cin >> l >> r;
            int minn = min(l, r);
            int maxx = max(l, r);
            reverse(s.begin() + minn - 1, s.begin() + maxx);

        }
        else if (ss == "substr")
        {
            cin >> l >> r;
            int minn = min(l, r);
            int maxx = max(l, r);
            for (int i = minn - 1; i < maxx; i++)
            {
                cout << s[i];
            }
            cout << endl;

        }
        else if (ss == "print")
        {
            cin >> p;
            cout << s[p - 1] << "\n";
        }
        else if (ss == "push_back")
        {
            cin >> c;
            s.push_back(c);

        }



    }


    return 0;
}