#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    string c, rr;
    getline(cin, c);
    int sz = c.size();

    int sum = 0;
    for (int i = 0; i <= sz; ++i)
    {
        if (c[i] != 32 && c[i] != '!' && c[i] != '.' && c[i] != '?' && c[i] != ',')

        {
            rr = rr + c[i];
        }
        if ((c[i] == 32c[i] == '!' c[i] == '.' c[i] == '?'c[i] == ',' || i == sz - 1) && rr.size() != 0)
        {
            sum++;
            rr = "";
        }


    }
    cout << sum << "\n";

    return 0;
}