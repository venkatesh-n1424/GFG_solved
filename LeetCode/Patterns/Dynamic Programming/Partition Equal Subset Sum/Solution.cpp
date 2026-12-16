class Solution {
public:
    bool solve(int i,int t,vector<int>& arr,vector<vector<int>>& dp){
        if(t==0) return true;
        if(i==0) return arr[0]==t;
        if(dp[i][t]!=-1) return dp[i][t];
        bool nt=solve(i-1,t,arr,dp);
        bool take=false;
        if(arr[i]<=t) take=solve(i-1,t-arr[i],arr,dp);
        return dp[i][t] = take || nt;
    }
    bool canPartition(vector<int>& nums) {
        int sum=0,n=nums.size();
        for(int& i: nums) sum+=i;
        if(sum&1) return false;
        int target=sum/2;
        vector<vector<int>> dp(n,vector<int>(target+1,-1));
        return solve(n-1,target,nums,dp);
    }
};