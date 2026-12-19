class Solution {
public:
    int solve(int idx,int amt,vector<int>& coins){
        if(idx==0){
            if(amt%coins[0]==0) return amt/coins[0];
            return 1e9;
        }
        int nt=solve(idx-1,amt,coins);
        int t=INT_MAX;
        if(coins[idx]<=amt) t=1+solve(idx,amt-coins[idx],coins);
        return min(t,nt);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vcet
        int res=solve(n-1,amount,coins);
        if(res>=1e9) return -1;
        return res;
    }
};