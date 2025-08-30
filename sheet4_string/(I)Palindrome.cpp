#include <iostream>
#include <string>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;

    string t(s.size(), ' ');
    for (int i = 0; i < s.size(); i++) {
        t[s.size() - 1 - i] = s[i];
    }

    if (s == t) {
        cout << "YES";
    }
    else {
        cout << "NO";
    }

    return 0;
}
