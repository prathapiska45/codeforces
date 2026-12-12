#include<bits/stdc++.h>
using namespace std;

bool same_axis(char a,char b)
{
         return (((a=='L' || a=='R') && (b=='L' || b=='R')) || ((a=='U' || a=='D') && (b=='U' || b=='D')));
}

bool opposite_axis(char a,char b)
{
       return (a=='L' && b=='R') || (a=='R' && b=='L') || (a=='U' && b=='D') || (a=='D' && b=='U');
}

int main()
{
      int t;
      cin >> t;

       while(t--)
       {
              int n;
              cin >> n;

              string s;
              cin>>s;

              long long ans=0;
              long long curr=1;

              for(int i=1;i<n;i++)
              {
                       if(opposite_axis(s[i],s[i-1]))
                       {
                            ans+=curr;
                       }

                       if(same_axis(s[i],s[i-1]))
                       {
                             curr++;
                       }
                       else
                       {
                            curr=1;
                       }
              }

              cout << ans << endl;
       }
}


