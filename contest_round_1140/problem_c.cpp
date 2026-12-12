#include<bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin>>t;

      while(t--)
      {
            int n;
            long long x;
            cin >> n >> x;

             vector<long long>nums(n);
             for(int i=0;i<n;i++)
             {
                  cin >> nums[i];
             }

             string ans="-";
             bool taking=false;

             for(int i=1;i<n;i++)
             {
                    if(nums[i]>=nums[i-1])
                    {
                          ans+='-';
                    }

                    else if((nums[i]+x >= nums[i-1]) && ( nums[i]*x<nums[i-1]  || nums[i]+x <= nums[i]*x))
                    {
                          ans+='+';
                         nums[i]=nums[i]+x;
                    }
                    else if((nums[i]*x >= nums[i-1]))
                    {
                          ans+='*';
                          nums[i]=nums[i]*x;
                    }
                    else
                    {
                          taking=true;
                          break;
                    }
             }
             
            if(!taking)
             cout << ans << endl;
             else
              cout << -1 << endl;

      }
}