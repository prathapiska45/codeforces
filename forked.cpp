#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main()
{
      int t;
      cin>>t;

      while(t--)
      {
           int a,b;
           cin >> a >> b;

            int xk,yk;
            cin >> xk >> yk;

            int xq,yq;
            cin >> xq >> yq;

             set<pair<int,int>>st;

             int dx[]={-a,-a,a,a,-b,-b,b,b};
             int dy[]={-b,b,-b,b,-a,a,-a,a};

             for(int i=0;i<8;i++)
             {
                       int x=xk+dx[i];
                       int y=yk+dy[i];

                        st.insert({x,y});
             }

             int ans=0;

             for(int i=0;i<8;i++)
             {
                       int x=xq+dx[i];
                       int y=yq+dy[i];

                       if(st.count({x,y}))
                       {
                            ans++;
                            st.erase({x,y});
                       }
             }

             cout << ans << endl;
      }
}