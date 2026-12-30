class Solution {
public:
    // int solve(int i,int prev,int n,vector<int>& nums,vector<vector<int>>& dp){
    //     if(i==n) return 0;
    //     if(dp[i][prev+1]!=-1) return dp[i][prev+1];
    //     int nt=solve(i+1,prev,n,nums,dp);
    //     int t=INT_MIN;
    //     if(prev==-1 || nums[i]>nums[prev]) t=1+solve(i+1,i,n,nums,dp);
    //     return dp[i][prev+1]=max(nt,t);
    // }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        //Tc-O(n^2) sc-O(n^2+n)
        // vector<vector<int>> dp(n,vector<int>(n+1,-1));
        // return solve(0,-1,n,nums,dp);
        //Tc-O(n^2) sc-O(n^2)
        // vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        // for(int i=n-1;i>=0;i--){
        //     for(int prev=i-1;prev>=-1;prev--){
        //         int nt=dp[i+1][prev+1];
        //         int t=INT_MIN;
        //         if(prev==-1 || nums[i]>nums[prev]) t=1+dp[i+1][i+1];
        //         dp[i][prev+1]=max(nt,t);
        //     }
        // }
        // return dp[0][0];
        //Tc-O(n^2) sc-O(n)
        // vector<int> after(n+1,0), cur(n+1,0);
        // for(int i=n-1;i>=0;i--){
        //     for(int prev=i-1;prev>=-1;prev--){
        //         int nt=after[prev+1];
        //         int t=INT_MIN;
        //         if(prev==-1 || nums[i]>nums[prev]) t=1+after[i+1];
        //         cur[prev+1]=max(nt,t);
        //     }
        //     after=cur;
        // }
        // return cur[0];
        //Tc~O(n^2) sc-O(n)
        // vector<int> dp(n,1);//dp[i] LIS till i.
        // int maxi=1;
        // for(int i=1;i<n;i++){
        //     for(int pi=0;pi<i;pi++){
        //         if(nums[i]>nums[pi]){
        //             dp[i]=max(dp[i],dp[pi]+1);
        //             maxi=max(maxi,dp[i]);
        //         }
        //     }
        // }
        // return maxi;
        //optinal Tc-O(nlogn) Sc-O(n)
        vector<int> temp;
        int len=1;
        temp.push_back(nums[0]);
        for(int i=1;i<n;i++){
            if(nums[i]>temp.back()){
                temp.push_back(nums[i]);
                len++;
            }
            else{
                int idx=lower_bound(temp.begin(),temp.end(),nums[i]) - temp.begin();
                temp[idx]=nums[i];
            }
        }
        return len;
    }
};