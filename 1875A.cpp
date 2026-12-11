#include<bits/stdc++.h>
using namespace std;

int main()
{
     int t;
     cin>>t;
    while(t--)
 {
     int a,b,n;
     cin >> a >> b >> n;

      vector<int>nums(n);

      for(int i=0;i<n;i++)
      {
         cin >> nums[i];
      }

        long long time=b;

        for(int i=0;i<n;i++)
        {
              time+=min(a-1,nums[i]);
        }

         cout << time << endl;
  }
}