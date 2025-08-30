#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    sort(s.begin(), s.end());
    for (int i = 0; i < s.size(); i++)
    {
        char c = s[i];
        int counter = 1;
        while (s[i] == s[++i])
        {
            counter++;
        }
        i--;
        cout << c << " : " << counter << endl;
    }
    return 0;
}
