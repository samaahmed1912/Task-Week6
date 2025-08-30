#include <iostream>

using namespace std;
int main()
{
    string s;
    cin >> s;
    string j = "hello";
    int i = 0, b = 0;
    while (true) {
        if (i == s.size() || b == j.size())
        {
            break;
        }
        if (s[i] == j[b]) {
            b++;
        }
        i++;
    }
    if (b == 5) {
        cout << "YES" << "\n";
    }
    else {
        cout << "NO" << "\n";
    }
    return 0;
}