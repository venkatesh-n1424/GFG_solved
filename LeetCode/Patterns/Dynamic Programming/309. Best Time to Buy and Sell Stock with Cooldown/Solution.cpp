class Solution {
public:
    // int solve(int i,int buy,int n,vector<int>& prices,vector<vector<int>>& dp){
    //     if(i>=n) return 0;
    //     if(dp[i][buy]!=-1) return dp[i][buy];
    //     int profit;
    //     if(buy){
    //         profit=max(-prices[i]+solve(i+1,0,n,prices,dp),solve(i+1,1,n,prices,dp));
    //     }
    //     else{
    //         profit=max(prices[i]+solve(i+2,1,n,prices,dp),solve(i+1,0,n,prices,dp));
    //     }
    //     return dp[i][buy]=profit;
    // }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        // vector<vector<int>> dp(n,vector<int>(2,-1));
        // return solve(0,1,n,prices,dp);
        // vector<vector<int>> dp(n+2,vector<int>(2,0));
        // for(int i=n-1;i>=0;i--){
        //     for(int buy=0;buy<2;buy++){
        //         int profit;
        //         if(buy){
        //              profit=max(-prices[i]+dp[i+1][0],dp[i+1][1]);
        //         }
        //         else  profit=max(prices[i]+dp[i+2][1],dp[i+1][0]);
        //         dp[i][buy]=profit;
        //     }
        // }
        // return dp[0][1];

        // vector<vector<int>> dp(n+2,vector<int>(2,0));
        // for(int i=n-1;i>=0;i--){
        //         dp[i][1]=max(-prices[i]+dp[i+1][0],dp[i+1][1]);
        //         dp[i][0]=max(prices[i]+dp[i+2][1],dp[i+1][0]);
        // }
        // return dp[0][1];
        // vector<int> after2(2,0),after1(2,0),cur(2,0);
        // for(int i=n-1;i>=0;i--){
        //         cur[1]=max(-prices[i]+after1[0],after1[1]);
        //         cur[0]=max(prices[i]+after2[1],after1[0]);
        //         after2=after1;
        //         after1=cur;
        // }
        // return after1[1];
        int a2b,a1nb,a1b,cnb,cb;
        a2b=a1nb=a1b=cnb=cb=0;
        for(int i=n-1;i>=0;i--){
                cb=max(-prices[i]+a1nb,a1b);
                cnb=max(prices[i]+a2b,a1nb);
                a2b=a1b;
                a1nb=cnb;
                a1b=cb;
        }
        return cb;
    }
};