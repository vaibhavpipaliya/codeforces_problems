# include <iostream>
#include <string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--) {
      string a;
     a.resize(5);
        cin>>a;
        int count1=0;
        int count2=0;
        for(int i=0;i<5;i++)

        {
            if(a[i]=='A')
            count1++;
            else if (a[i]=='B')
            count2++;

        }
        if(count1>count2)
        cout<<"A"<<endl;
        else if(count2>count1)
        cout<<"B"<<endl;
        
    }
    return 0;
}