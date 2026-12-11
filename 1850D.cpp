#include<bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin>>t;

      while(t--)
      {
           int n,k;
           cin >> n >> k;

           vector<int>nums(n);

           for(int i=0;i<n;i++)
           {
                 cin>> nums[i];
           }
            
              
              int group=1;
              int cnt=1;

              sort(nums.begin(),nums.end());

              for(int i=1;i<n;i++)
              {
                   if(nums[i]-nums[i-1]<=k)
                   {
                       cnt++;
                   }
                   else
                   {
                       cnt=1;
                   }
                    group=max(group,cnt);
              }

              cout << n-group << endl;
      }
}