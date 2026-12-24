class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res=0,n=prices.size();
        for(int i=0;i<n;i++){
            int buy=prices[i];
            for(int j=i+1;j<n;j++){
                int profit=prices[j]-buy;
                res=max(profit,res);
            }
        }
        return res;
    }
};