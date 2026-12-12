#include<bits/stdc++.h>
using namespace std;

int main()
{
     int t;
     cin>>t;

     while(t--)
     {
           int n;
           cin>>n;

           int g=0;

           for(int i=1;i<=n;i++)
           {
                  int x;
                  cin>>x;

                 g=__gcd(g,abs(i-x));
           }

           cout << g << endl;
     }
}