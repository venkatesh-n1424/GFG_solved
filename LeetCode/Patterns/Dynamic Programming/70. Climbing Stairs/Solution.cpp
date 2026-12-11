class Solution {
public:
    // vector<int> dp;
    // int solve(int n,int i){
    //     if(i>=n){
    //         return i==n?1:0;
    //     }
    //     if(dp[i]!=-1) return dp[i];
    //     return dp[i]=solve(n,i+1)+solve(n,i+2);
    // }
    int climbStairs(int n) {
        //Tc-O(n) Sc-O(2n)
        // dp.resize(n+1,-1);
        // return solve(n,0);
        //TC-O(n) Sc-O(n)
        // vector<int> dp(n+1,0);
        // dp[n]=1;
        // for(int i=n-1;i>=0;i--){
        //     dp[i]=dp[i+1];
        //     if(i<n-1) dp[i]+=dp[i+2];
        // }
        // return dp[0];
        int p1=1,p2=0;
        for(int i=n-1;i>=0;i--){
            int cur=p1+p2;
            p2=p1;
            p1=cur;
        }
        return p1;
    }
};