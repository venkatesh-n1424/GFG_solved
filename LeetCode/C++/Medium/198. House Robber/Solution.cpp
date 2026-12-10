class Solution {
public:
    int solve(int i,vector<int>& nums,int n,vector<int>& dp){
        if(i>=n) return 0;
        if(dp[i]!=-1) return dp[i];
        int st=solve(i+2,nums,n,dp)+nums[i];
        int nst=solve(i+1,nums,n,dp);
        return dp[i]=max(st,nst);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n,-1);
        return solve(0,nums,n,dp);
    }
};