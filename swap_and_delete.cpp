#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main()
{
     int t;
     cin>>t;

     while(t--)
     {
           string s;
           cin>>s;

           unordered_map<char,int>mp;
           int n=s.length();

            for(auto x : s)
            {
                  mp[x]++;
            }

            int deletions=0;
            int  i=0;

            for(i=0;i<n;i++)
            {
                  if(s[i]=='0')
                  {
                         if(mp['1']==0)
                         {
                              break;
                         }
                         else
                         {
                               mp['1']--;
                         }
                  }
                  else
                  {
                        if(mp['0']==0)
                        {
                             break;
                        }
                        else
                        {
                             mp['0']--;
                        }
                  }
            }

            cout << n-i << endl;
     }
}