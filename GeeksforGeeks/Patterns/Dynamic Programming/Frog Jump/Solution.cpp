class Solution {
  public:
    // int solve(int i,vector<int>& h,vector<int>& dp){
    //     if(i==0) return 0;
    //     if(dp[i]!=-1) return dp[i];
    //     int e1=INT_MAX,e2=INT_MAX;
    //     if(i>0)
    //         e1=solve(i-1,h,dp)+abs(h[i]-h[i-1]);
    //     if(i>1)
    //         e2=solve(i-2,h,dp)+abs(h[i]-h[i-2]);
    //     return dp[i]=min(e1,e2);
    // }
    int minCost(vector<int>& height) {
        // Code here
        //memoization Tc-O(n),Sc-(n+n)
        int n=height.size();
        vector<int> dp(n,-1);
        // return solve(n-1,height,dp);
        //Tabulation TC-O(n) SC-O(n)
        // dp[0]=0;
        // for(int i=1;i<n;i++){
        //     int e1=INT_MAX,e2=INT_MAX;
        //     e1=dp[i-1]+abs(height[i]-height[i-1]);
        //     if(i>1)
        //         e2=dp[i-2]+abs(height[i]-height[i-2]);
        //     dp[i]=min(e1,e2);
        // }
        // return dp[n-1];
        //Tabulaion TC-O(n) SC-O(1)
        int p1=0,p2;
        for(int i=1;i<n;i++){
            int e1=INT_MAX,e2=INT_MAX;
            e1=p1+abs(height[i]-height[i-1]);
            if(i>1)
                e2=p2+abs(height[i]-height[i-2]);
            int cur=min(e1,e2);
            p2=p1;
            p1=cur;
        }
        return p1;
    }
};