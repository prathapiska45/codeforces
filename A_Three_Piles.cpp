#include<bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin>>t;

      while(t--)
      {
           int a,b,c;
           cin>>a>>b>>c;

           vector<int>temp={a,b,c};

           sort(temp.begin(),temp.end());

            for(int i=1;i<3;i++)
            {
                  if(temp[i]-temp[i-1]!=1)
                  cout << "false";
            }

            cout << "true";
      }
}