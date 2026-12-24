class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //Tc-O(n^2)
        // int res=0,n=prices.size();
        // for(int i=0;i<n;i++){
        //     int buy=prices[i];
        //     for(int j=i+1;j<n;j++){
        //         int profit=prices[j]-buy;
        //         res=max(profit,res);
        //     }
        // }
        // return res;
        //Tc-O(n) Sc-O(1)
        int n=prices.size(),minp=prices[0],profit=0;
        for(int i=1;i<n;i++){
            profit=max(profit,prices[i]-minp);
            minp=min(minp,prices[i]);
        }
        return profit;
    }
};