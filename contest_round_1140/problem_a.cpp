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

            vector<int>nums(n);

            for(int i=0;i<n;i++)
            {
                  cin>>nums[i];
            }

             int mini=INT_MAX;

             for(int i=0;i<n;i++)
             {
                  if(nums[i]%3==0 || nums[i]%3==1)
                  {
                      mini=min(mini,nums[i]);
                  }
             }

             if(mini==INT_MAX)
             {
                  cout << -1 << endl;
             }
             else
             {
                  cout << mini << endl;
             }
      }
}