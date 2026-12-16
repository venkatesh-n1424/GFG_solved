class Solution {
public:
    // bool solve(int i,int t,vector<int>& arr,vector<vector<int>>& dp){
    //     if(t==0) return true;
    //     if(i==0) return arr[0]==t;
    //     if(dp[i][t]!=-1) return dp[i][t];
    //     bool nt=solve(i-1,t,arr,dp);
    //     bool take=false;
    //     if(arr[i]<=t) take=solve(i-1,t-arr[i],arr,dp);
    //     return dp[i][t] = take || nt;
    // }
    bool canPartition(vector<int>& nums) {
        //Tc-O(n*target) Sc-O(n*target+n)
        int sum=0,n=nums.size();
        for(int& i: nums) sum+=i;
        if(sum&1) return false;
        int target=sum/2;
        // vector<vector<int>> dp(n,vector<int>(target+1,-1));
        // return solve(n-1,target,nums,dp);
        //Tc-O(n*target) Sc-O(n*target)
        // vector<vector<bool>> dp(n,vector<bool>(sum+1,false));
        // for(int i=0;i<n;i++) dp[i][0]=true;
        // dp[0][nums[0]]=true;
        // for(int i=1;i<n;i++){
        //     for(int t=1;t<=target;t++){
        //         bool nt=dp[i-1][t];
        //         bool take=false;
        //         if(nums[i]<=t) take=dp[i-1][t-nums[i]];
        //         dp[i][t]= nt || take;
        //     }
        // }
        //return dp[n-1][target];
        //Tc-O(n*target) Sc-O(target)
        vector<bool> prev(sum+1,false),cur(sum+1,false);
        prev[0]=cur[0]=true;
        prev[nums[0]]=true;
        for(int i=1;i<n;i++){
            for(int t=1;t<=target;t++){
                bool nt=prev[t];
                bool take=false;
                if(nums[i]<=t) take=prev[t-nums[i]];
                cur[t]= nt || take;
            }
            prev=cur;
        }
        return prev[target];
    }
};