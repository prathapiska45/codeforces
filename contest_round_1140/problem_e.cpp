#include<bits/stdc++.h>
using namespace std;

bool cmp(vector<int>&a, vector<int>&b)
{
      if(a[0] != b[0]) return a[0] > b[0];   // larger x first
      return a[1] > b[1];                    // larger y first
}


int solve(vector<vector<int>>&nums,int idx,int prev)
{
      int n=nums.size();

       if(idx>=n)
       return 0;

       int take=0;

       if(prev==-1 || nums[idx][1]<=nums[prev][1])
       take=1+solve(nums,idx+1,idx);

       int not_take=solve(nums,idx+1,prev);

       return max(take,not_take);
}

int main()
{
       int t;
       cin>>t;

        int n;
        cin>>n;

        vector<vector<int>>nums(n);

        for(int i=0;i<n;i++)
        {
              int x,y;
              cin >> x >> y;
              nums[i].push_back(x);
              nums[i].push_back(y);
        }

        sort(nums.begin(),nums.end(),cmp);

        
}