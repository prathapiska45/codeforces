#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main()
{
      int t;
      cin>>t;

      while(t--)
      {
            int n;
            cin>>n;

            int k;
            cin>>k;

            vector<int>nums(n);
            for(int i=0;i<n;i++)
            {
                  cin >> nums[i];
            }


        if(k!=4)
        {
            int maxi=INT_MIN;
            int i=0;

            for(i=0;i<n;i++)
            {
                  int x=nums[i]%k;
                  if(x==0)
                  {
                   cout << 0 << endl;
                   break;
                  }
                  maxi=max(maxi,x);
            }

             if(i==n)
             {
                  cout << k-maxi << endl;
             }
            
        }

         else
         {
               int maxi=0;
               bool zero=false;
               int count_even=0;

               for(int i=0;i<n;i++)
               {
                     int x=nums[i]%k;

                      if(x==0)
                      {
                            zero=true;
                            break;
                      }

                      maxi=max(maxi,x);
                      if(nums[i]%2==0)
                      count_even++;
               }

                if(zero)
                {
                      cout << 0 << endl;
                }
                else
                {
                      int ans=4-maxi;
                      
                       int res=max(0,2-count_even);

                       cout << min(ans,res) << endl;
                }
         }

      }
}