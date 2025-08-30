#include<iostream>
#include <algorithm>
#include <string>
using namespace std;
int main() {
    string l;
    bool o = 1, n = 0;
    while (getline(cin, l)) {
        n = 0;
        if (l.size() == 0 || l == " ")
            continue;
        for (int i = 0; i < l.size(); i++) {
            if (l[i] == '/' && l[i + 1] == '/' && o)
                break;
            else if (l[i] == '/' && l[i + 1] == '*') {
                i++;
                o = 0;
            }
            else if (l[i] == '*' && l[i + 1] == '/' && !o) {
                i++;
                o = 1;
            }
            else if (o) {
                cout << l[i];
                n = 1;
            }
        }
        if (n && o)
            cout << "\n";
    }
}