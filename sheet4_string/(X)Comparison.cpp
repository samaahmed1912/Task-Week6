#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    string value, sub1 = "", sub2;
    cin >> value;
    string myvalue = value;
    string smallstring = value;
    for (int i = 0; i < value.length() - 1; i++) {
        sub1 += value[i];
        myvalue.erase(0, 1);
        sub2 = myvalue;
        sort(sub1.begin(), sub1.end());
        sort(sub2.begin(), sub2.end());
        smallstring = min(smallstring, sub1 + sub2);
    }
    cout << smallstring << endl;
}