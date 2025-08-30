#include <iostream>
#include <cmath>
#include<iomanip>
#include<algorithm>
#include<map>
using namespace std;
void FAST()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}
int main()
{
    FAST();
    string s;
    cin >> s;
    map<char, int>mp, p;
    int a;
    for (int i = 0; i < 26; i++)
    {
        cin >> a;
        mp[i + 97] = a;
    }
    long long co = 0, res = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '?')
            co++;

    }
    if (co == s.size())
    {
        for (int i = 0; i < s.size(); i++)
        {
            s[i] = 'a';

        }
    }
    if (s[s.size() - 1] == '?')
    {
        int ind = 0;
        char c = '0';
        for (int i = s.size() - 2; i >= 0; i--)
        {
            if (s[i] != '?')
            {
                c = s[i];
                ind = i;
                break;

            }
        }
        long long cost = 0, mn = INT_MAX;
        char ch;
        for (int j = 'a'; j <= 'z'; j++)
        {
            cost = abs(mp[c] - mp[j]);
            if (cost < mn)
            {
                mn = cost;
                ch = j;

            }
        }
        for (int j = s.size() - 1; j > ind; j--)
        {
            s[j] = ch;
        }
    }
    if (s[0] == '?')
    {
        int ind = 0;
        char c = '0';
        for (int i = 1; i < s.size(); i++)
        {
            if (s[i] != '?')
            {
                c = s[i];
                ind = i;
                break;

            }
        }
        long long cost = 0, mn = INT_MAX;
        char ch;
        for (int j = 'a'; j <= 'z'; j++)
        {
            cost = abs(mp[c] - mp[j]);
            if (cost < mn)
            {
                mn = cost;
                ch = j;

            }
        }
        for (int j = 0; j < ind; j++)
        {
            s[j] = ch;
        }
    }

    for (int i = 1; i < s.size() - 1; i++)
    {
        char c = '0', ch;
        int ind = 0;
        if (s[i] == '?')
        {
            for (int j = i + 1; j < s.size(); j++)
            {

                if (s[j] != '?')
                {
                    c = s[j];
                    ind = j;
                    break;

                }
            }
            long long cost = 0, mn = INT_MAX;
            for (int j = 'a'; j <= 'z'; j++)
            {
                cost = abs(abs(mp[s[i - 1]] - mp[j]) + abs(mp[c] - mp[j]));
                if (cost < mn)
                {
                    mn = cost;
                    ch = j;

                }
            }
            for (int j = i; j < ind; j++)
            {
                s[j] = ch;
            }
        }
    }
    for (int i = 0; i < s.size() - 1; i++)

    {
        res += abs(mp[s[i]] - mp[s[i + 1]]);
    }

    cout << res << "\n" << s;
    return 0;

}