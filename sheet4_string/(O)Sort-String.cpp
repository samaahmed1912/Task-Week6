#include <iostream>

using namespace std;

int main()
{
    int ss[26] = { 0 };
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        char c;
        cin >> c;
        ss[(int)c - 97]++;
    }
    for (int i = 0; i <= 25; ++i)
    {
        while (ss[i] != 0)
        {
            cout << (char)(i + 97);
            ss[i]--;

        }
    }
    return 0;
}