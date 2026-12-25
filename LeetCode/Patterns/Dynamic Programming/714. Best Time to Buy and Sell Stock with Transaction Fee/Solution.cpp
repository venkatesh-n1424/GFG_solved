class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n=prices.size();
        int anb,ab,cnb,cb;
        anb=ab=0;
        for(int i=n-1;i>=0;i--){
                cb=max(-prices[i]+anb,ab);
                cnb=max(prices[i]+ab-fee,anb);
            anb=cnb;
            ab=cb;
        }
        return ab;
    }
};