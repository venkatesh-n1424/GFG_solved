class Solution {
  public:
    int solve(vector<int>& bt) {
        // code here
        int n=bt.size();
        sort(bt.begin(),bt.end());
        int ct=0,wt=0;
        for(int& i: bt){
            ct+=i;
            wt+=(ct-i);
        }
        return wt/n;
    }
};