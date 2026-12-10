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
        //Tc-O(n) sc-O(N)
        // vector<int> dp(n,-1);
        // dp[0]=nums[0];
        // for(int i=1;i<n;i++){
        //     int st=nums[i];
        //     if(i>1) st+=dp[i-2];
        //     int nst=dp[i-1];
        //     dp[i]=max(st,nst);
        // }
        // return dp[n-1];
        //TC-O(N) Sc-O(1)
        int prev1=nums[0],prev2=0;
        for(int i=1;i<n;i++){
            int st=nums[i]+prev2;
            // if(i>1) st+=prev2; // this also works
            int nst=prev1;
            int cur=max(st,nst);
            prev2=prev1;
            prev1=cur;
        }
        return prev1;
    }
};