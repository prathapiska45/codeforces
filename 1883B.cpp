#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main()
{
      int t;
      cin >> t;

      while(t--)
      {
            int n;
            cin>>n;

            int k;
            cin>>k;

            string s;
            cin>>s;

            unordered_map<char,int>mp;

            for(auto x : s)
            {
                  mp[x]++;
            }

            int removed=0;

            for(auto x : mp)
            {
                  if(x.second%2!=0)
                  {
                      removed++;
                  }
            }

             if(k>=removed-1)
             {
                 cout << "YES" << endl;
             }
             else
             {
                  cout << "NO" << endl;
             }
      }
}