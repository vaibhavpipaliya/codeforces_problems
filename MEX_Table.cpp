#include <iostream>

using namespace std;
int main()
{
    int t;
    int s;
    cin >> t;
    while(t--) {
        int n,m;
        cin >> n >> m;
        
        if(n>m) s=n+1;
        else s=m+1;

        cout << s << endl;
    }  
    return 0;
}
