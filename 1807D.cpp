#include<bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin>>t;

      while(t--)
      {
            int n,q;
            cin>>n >> q;

             vector<int>nums(n);

             for(int i=0;i<n;i++)
             {
                   cin>>nums[i];
             }

             vector<long long>prefix(n);

             prefix[0]=nums[0];

             for(int i=1;i<n;i++)
             {
                  prefix[i]=prefix[i-1]+nums[i];
             }

            
                while(q--)
            {
                   long long u,v,k;
                   cin >> u >> v >> k;

                   u--;
                   v--;

                   long long s=(u==0) ? prefix[v] : prefix[v]-prefix[u-1];

                    long long rem_sum=prefix[n-1]-s;

                     long long sum=rem_sum+k*(v-u+1);

                     if(sum%2!=0)
                     {
                         cout << "YES" << endl;
                     }
                     else
                     {
                          cout << "NO" << endl;
                     }
             }
      }
}