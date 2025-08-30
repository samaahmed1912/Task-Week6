#include <iostream>

using namespace std;

int main()
{

    string s = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    string s1 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    char li[200] = { 0 };
    int n;
    cin >> n;
    string l;
    cin >> l;
    if (n == 1)
    {
        for (int i = 0; i < s.size(); i++)
        {
            li[s1[i]] = s[i];
        }
        for (int i = 0; i < l.size(); i++)
        {
            l[i] = li[l[i]];
        }
        cout << l;
    }
    else if (n == 2)
    {
        for (int i = 0; i < s.size(); i++)
        {
            li[s[i]] = s1[i];
        }
        for (int i = 0; i < l.size(); i++)
        {
            l[i] = li[l[i]];
        }
        cout << l;

    }
    return 0;
}