#include<bits/stdc++.h>
#include<vector>
using namespace std;

bool cmp(pair<int,int>&a,pair<int,int>&b)
{
      if(a.first==b.first)
      return a.second>b.second;

      return a.first<b.first;
}

int main()
{
      int t;
      cin>>t;

      while(t--)
      {
           int n;
           cin>>n;

           int p;
           cin>>p;

            vector<int>a(n);
            vector<int>b(n);

            for(int i=0;i<n;i++)
            {
                 cin >>  a[i];
            }

            for(int i=0;i<n;i++)
            {
                 cin >> b[i];
            }

            vector<pair<int,int>>nums;

            for(int i=0;i<n;i++)
            {
                  nums.push_back({b[i],a[i]});
            }

            sort(nums.begin(),nums.end(),cmp);

            long long ans=p;
            int required=n-1;

            for(int i=0;i<n;i++)
            {
                    if(nums[i].first>=p)
                    break;

                    if(required>0)
                    {
                          int take=min(nums[i].second,required);

                          ans+=1LL*take*nums[i].first;

                          required-=take;
                    }
            }

            ans+=1LL*p*(required);

            cout << ans << endl;
      }
}