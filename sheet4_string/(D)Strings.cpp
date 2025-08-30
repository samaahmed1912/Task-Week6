#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    string s;
    string t;
    cin >> s >> t;
    cout << s.size() << " " << t.size() << endl;
    cout << s << t << endl;
    swap(s[0], t[0]);
    cout << s << " " << t << endl;

    return 0;
}