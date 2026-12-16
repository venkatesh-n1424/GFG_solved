class Solution {
  public:
    // bool solve(int i,vector<int>& arr,int t,vector<vector<int>>& dp){
    //     if(t==0) return true;
    //     if(i==0) return arr[i]==t;
    //     if(dp[i][t]!=-1) return dp[i][t];
    //     bool nt=solve(i-1,arr,t,dp);
    //     bool ta=false;
    //     if(t>=arr[i]) ta=solve(i-1,arr,t-arr[i],dp);
    //     return dp[i][t]= nt || ta;
    // }
    bool isSubsetSum(vector<int>arr, int target){
        //Tc-O(2^n) Sc-O(n) -> recursion
        //Tc-O(n*target) Sc-O(n*target+n) -> memoization
        int n=arr.size();
        // vector<vector<int>> dp(n,vector<int>(target+1,-1));
        // return solve(n-1,arr,target,dp);
        //Tc-O(n*target) Sc-O(n*target) -> tabulation
        // vector<vector<bool>> dp(n,vector<bool>(target+1,false));
        // for(int i=0;i<n;i++) dp[i][0]=true;
        // dp[0][arr[0]]=true;
        // for(int i=1;i<n;i++){
        //     for(int t=1;t<=target;t++){
        //         bool nt=dp[i-1][t];
        //         bool ta=false;
        //         if(t>=arr[i]) ta=dp[i-1][t-arr[i]];
        //         dp[i][t]= nt||ta;
        //     }
        // }
        // return dp[n-1][target];
        //Tc-O(n*target) Sc-O(target)
        vector<bool> prev(target+1,false),cur(target+1,false);
        prev[0]=cur[0]=true;
        prev[arr[0]]=true;
        for(int i=1;i<n;i++){
            for(int t=1;t<=target;t++){
                bool nt=prev[t];
                bool ta=false;
                if(t>=arr[i]) ta=prev[t-arr[i]];
                cur[t]= nt||ta;
            }
            prev=cur;
        }
        return prev[target];
    }
};