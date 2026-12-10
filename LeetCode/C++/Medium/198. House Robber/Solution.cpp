class Solution {
public:
    // int solve(int i,vector<int>& nums,int n,vector<int>& dp){
    //     if(i==0) return nums[i];
    //     if(i<0) return 0;
    //     if(dp[i]!=-1) return dp[i];
    //     int st=solve(i-2,nums,n,dp)+nums[i];
    //     int nst=solve(i-1,nums,n,dp);
    //     return dp[i]=max(st,nst);
    // }
    int rob(vector<int>& nums) {
        //tc-O(n) sc-O(2n)
        int n=nums.size();
        // vector<int> dp(n,-1);
        // return solve(n-1,nums,n,dp);
        vector<int> dp(n,-1);
        dp[0]=nums[0];
        for(int i=1;i<n;i++){
            int st=INT_MIN;
            if(i>1)
             st=dp[i-2]+nums[i];
            int nst=dp[i-1];
            dp[i]=max(st,nst);
        }
        return dp[n-1];
    }
};