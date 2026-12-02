class Solution {
public:
    int jump(vector<int>& nums) {
        //Tc-O(n^n) Sc-O(n) without dp
        //Tc-O(n^2) sc-O(n^2) with dp
        int n=nums.size();
        // vector<vector<int>> dp(n,vector<int>(n,-1));
        // function<int(int,int)> fun=[&](int idx,int jumps){
        //     if(idx>=n-1) return jumps;
        //     if(dp[idx][jumps]!=-1) return dp[idx][jumps];
        //     int mini=INT_MAX;
        //     for(int i=1;i<=nums[idx];i++){
        //         mini=min(mini,fun(idx+i,jumps+1));
        //     }
        //     return dp[idx][jumps]=mini;
        // };
        // return fun(0,0);
        //TC-O(n) sc-O(1)
        int j=0,l=0,r=0;
        while(r<n-1){
            int f=0;
            for(int i=l;i<=r;i++){
                f=max(f,i+nums[i]);
            }
            l=r+1;
            r=f;
            j++;
        }
        return j;
    }
};