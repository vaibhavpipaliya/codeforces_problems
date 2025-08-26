#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cout << "" ;
        cin >> n;

        int arr[n-1];
        if (n % 2 == 0 && n%4 ==0) {
            cout <<"Bob"<< endl;
        } else {
            cout <<"Alice"<< endl;
        }
    }
}