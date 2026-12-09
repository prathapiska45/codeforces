#include<bits/stdc++.h>
#include<vector>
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

           bool flag=true;

            for(int i=1;i<3;i++)
            {
                  if(temp[i]-temp[i-1]!=1)
                  {
                       flag=false;
                       break;
                  }
            }

            if(flag)
            cout << "YES" << endl;
            else
            cout << "NO" << endl;
      }
}