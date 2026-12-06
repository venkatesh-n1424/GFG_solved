class Solution {
  public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        int n=val.size();
        vector<pair<int,int>> pw(n);
        for(int i=0;i<n;i++) pw[i]=make_pair(val[i],wt[i]);
        sort(pw.begin(),pw.end(),[](auto& a,auto& b){
            return a.first*b.second > b.first*a.second;
        });
        double res=0;
        for(int i=0;i<n;i++){
            if(capacity>=pw[i].second){
                capacity-=pw[i].second;
                res+=pw[i].first;
            }
            else{
                res+=((double)capacity/pw[i].second)*pw[i].first;
                break;
            }
        }
        res=round(res*1000000.0)/1000000.0;
        return res;
    }
};
