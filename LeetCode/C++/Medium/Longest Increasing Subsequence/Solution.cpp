class Solution {
public:
    int solve(int i,int prev,int n,vector<int>& nums){
        if(i==n) return 0;
        int nt=solve(i+1,prev,n,nums);
        int t=INT_MIN;
        if(nums[i]>prev) t=1+solve(i+1,nums[i],n,nums);
        return max(nt,t);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        
        return solve(0,-1e4-1,n,nums);
    }
};