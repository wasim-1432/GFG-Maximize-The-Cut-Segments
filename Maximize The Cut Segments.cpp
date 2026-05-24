#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    // Function to find the maximum number of cuts.
    int Solve(int n,int x,int y,int z,vector<int> &dp)
    {
        if(n==0)
        {
            return 0;
        }
        if(n<0)
        {
            return INT_MIN;
        }
        if(dp[n]!=-1)
        {
            return dp[n];
        }
        int a=Solve(n-x,x,y,z,dp);
        if(a!=INT_MIN)
        {
            a=a+1;
        }
        int b=Solve(n-y,x,y,z,dp);
        if(b!=INT_MIN)
        {
            b=b+1;
        }
        int c=Solve(n-z,x,y,z,dp);
        if(c!=INT_MIN)
        {
            c=c+1;
        }
        return dp[n]= max(a,max(b,c));
    }
    int maximizeTheCuts(int n, int x, int y, int z) {
        // Your code here
        vector<int> dp(n+1,-1);
        int ans= Solve(n,x,y,z,dp);
        if(ans<0)
        {
            return 0;
        }
        return ans;
    }
};