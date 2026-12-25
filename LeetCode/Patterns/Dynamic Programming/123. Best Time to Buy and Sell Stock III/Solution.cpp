class Solution {
public:
    // int solve(int i,int buy,int cap,int n,vector<int>& prices,vector<vector<vector<int>>>& dp){
    //     if(cap==0) return 0;
    //     if(i==n) return 0;
    //     if(dp[i][buy][cap]!=-1) return dp[i][buy][cap];
    //     int profit;
    //     if(buy){
    //         profit=max(-prices[i]+solve(i+1,0,cap,n,prices,dp),solve(i+1,1,cap,n,prices,dp));
    //     }
    //     else{
    //         profit=max(prices[i]+solve(i+1,1,cap-1,n,prices,dp),solve(i+1,0,cap,n,prices,dp));
    //     }
    //     return dp[i][buy][cap]=profit;
    // }
    int solve2(int i,int tran,int n,vector<int>& prices,vector<vector<int>>& dp){
        if(tran==0) return 0;
        if(i==n) return 0;
        if(dp[i][tran]!=-1) return dp[i][tran];
        int profit;
        if(tran==4 || tran==2){
            profit=max(-prices[i]+solve2(i+1,tran-1,n,prices,dp),solve2(i+1,tran,n,prices,dp));
        }
        else{
             profit=max(prices[i]+solve2(i+1,tran-1,n,prices,dp),solve2(i+1,tran,n,prices,dp));
        }
        return dp[i][tran]=profit;
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        //Tc-O(n*2*3) sc-O(n*2*3+n)
        // vector<vector<vector<int>>> dp(n,vector<vector<int>>(2,vector<int>(3,-1)));
        // return solve(0,1,2,n,prices,dp);
        //Tc-O(n*2*3) sc-O(n*2*3)
        // vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(3,0)));
        //optional becoz all are assigned to zero
        // for(int i=0;i<n;i++){
        //     for(int buy=0;buy<2;buy++){
        //         dp[i][buy][0]=0;
        //     }
        // }
        // for(int buy=0;buy<2;buy++){
        //     for(int cap=1;cap<3;cap++){
        //         dp[n][buy][cap]=0;
        //     }
        // }
        // for(int i=n-1;i>=0;i--){
        //     for(int buy=0;buy<2;buy++){
        //         for(int cap=1;cap<3;cap++){
        //             int profit;
        //             if(buy){
        //                 profit=max(-prices[i]+dp[i+1][0][cap],dp[i+1][1][cap]);
        //             }
        //             else{
        //                 profit=max(prices[i]+dp[i+1][1][cap-1],dp[i+1][0][cap]);
        //             }
        //             dp[i][buy][cap]=profit;
        //         }
        //     }
        // }
        // return dp[0][1][2];
        //Tc-O(n*2*3) sc-O(2*3)
        // vector<vector<int>> after(2,vector<int>(3,0)), cur(2,vector<int>(3,0));
        // for(int i=n-1;i>=0;i--){
        //     for(int buy=0;buy<2;buy++){
        //         for(int cap=1;cap<3;cap++){
        //             int profit;
        //             if(buy){
        //                 profit=max(-prices[i]+after[0][cap],after[1][cap]);
        //             }
        //             else{
        //                 profit=max(prices[i]+after[1][cap-1],after[0][cap]);
        //             }
        //             cur[buy][cap]=profit;
        //         }
        //         after=cur;
        //     }
        // }
        // return after[1][2];
        vector<vector<int>> dp(n,vector<int>(5,-1));
        return solve2(0,4,n,prices,dp);
    }
};