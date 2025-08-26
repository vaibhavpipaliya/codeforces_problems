#include<iostream>
using namespace std;
int main()
{
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++) {
        int digit = s[i] - '0';
        if (i == 0 && digit == 9) {
            cout << 9;
            continue;
        }
        if (digit > 4) digit = 9 - digit;
        cout << digit;
    }
    cout << endl;
    return 0;

}