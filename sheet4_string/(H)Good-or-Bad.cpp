#include <iostream>
#include <string>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    while (n--)
    {
        string s;
        cin >> s;
        int f = 0;
        for (int i = 0; i < s.size() - 2; i++)
        {
            if ((s[i] == '0' && s[i + 1] == '1' && s[i + 2] == '0') || (s[i] == '1' && s[i + 1] == '0' && s[i + 2] == '1'))
            {
                f = 1;
                break;
            }

        }

        if (f == 1)
        {
            cout << "Good" << endl;
        }
        else
        {
            cout << "Bad" << endl;
        }

    }
    return 0;
}
