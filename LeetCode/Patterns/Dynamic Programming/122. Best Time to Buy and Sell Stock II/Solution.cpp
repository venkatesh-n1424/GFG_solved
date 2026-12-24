class Solution {
public:
    // int solve(int i,int buy,int n,vector<int>& prices,vector<vector<int>>& dp){
    //     if(i==n) return 0;
    //     if(dp[i][buy]!=-1) return dp[i][buy];
    //     int profit;
        // if(buy){
        //     profit=max(-prices[i]+solve(i+1,0,n,prices,dp),solve(i+1,1,n,prices,dp));
        // }
        // else{
        //     profit=max(prices[i]+solve(i+1,1,n,prices,dp),solve(i+1,0,n,prices,dp));
        // }
        // return dp[i][buy]=profit;
    // }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        //Tc-O(2^n) sc-O(n) -> recursion
        //Tc-O(2*n) sc-O(2*n+n) ->memoization
        // vector<vector<int>> dp(n,vector<int>(2,-1));
        // return solve(0,1,n,prices,dp);
        //Tc-O(2*n) Sc-O(2*n)
        // vector<vector<int>> dp(n+1,vector<int>(2,0));
        // dp[n][0]=dp[n][1]=0;
        // for(int i=n-1;i>=0;i--){
        //     for(int buy=0;buy<2;buy++){
        //         int profit;
        //         if(buy){
        //         profit=max(-prices[i]+dp[i+1][0],dp[i+1][1]);
        //         }
        //         else{
        //             profit=max(prices[i]+dp[i+1][1],dp[i+1][0]);
        //         }
        //         dp[i][buy]=profit;
        //     }
        // }
        // return dp[0][1];
        //Tc-O(n*2) Sc-O(1)
        // vector<int> ahead(2,0),cur(2,0);
        // ahead[0]=ahead[1]=0;
        // for(int i=n-1;i>=0;i--){
        //     for(int buy=0;buy<2;buy++){
        //         int profit;
        //         if(buy){
        //         profit=max(-prices[i]+ahead[0],ahead[1]);
        //         }
        //         else{
        //             profit=max(prices[i]+ahead[1],ahead[0]);
        //         }
        //         cur[buy]=profit;
        //     }
        //     ahead=cur;
        // }
        // return ahead[1];
        int anb,ab,cnb,cb;
        anb=ab=0;
        for(int i=n-1;i>=0;i--){
                cb=max(-prices[i]+anb,ab);
                cnb=max(prices[i]+ab,anb);
            anb=cnb;
            ab=cb;
        }
        return ab;
    }
};