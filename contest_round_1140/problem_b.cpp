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

           vector<int>pos(n+1);
            
           for(int i=1;i<=n;i++)
           {
                 int x;
                 cin>>x;
                 pos[x]=i;
           }

             long long dist=0;
             long long curr=1;

             for(int i=n;i>=1;i--)
             {
                   dist+=abs(curr-pos[i]);
                   curr=pos[i];
             }

             cout << dist << endl;
      }
}