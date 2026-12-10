class Solution {
public:
    int solve(int i,vector<int>& nums,int n){
        if(i>=n) return 0;
        int st=solve(i+2,nums,n)+nums[i];
        int nst=solve(i+1,nums,n);
        return max(st,nst);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        
        return solve(0,nums,n);
    }
};