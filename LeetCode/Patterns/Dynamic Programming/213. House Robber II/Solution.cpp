class Solution {
public:
    int rob(vector<int>& nums) {
        //TC-O(N) Sc-O(1)
        int n=nums.size();
        if(n<2) return nums[0];
        int prev1=nums[0],prev2=0;
        for(int i=1;i<n-1;i++){
            int st=nums[i]+prev2;
            // if(i>1) st+=prev2; // this also works
            int nst=prev1;
            int cur=max(st,nst);
            prev2=prev1;
            prev1=cur;
        }
        int ans1 = prev1;
        prev1=nums[1];
        prev2=0;
        for(int i=2;i<n;i++){
            int st=nums[i];
            if(i>1) st+=prev2; 
            int nst=prev1;
            int cur=max(st,nst);
            prev2=prev1;
            prev1=cur;
        }
        int ans2=prev1;
        return max(ans1,ans2);
    }
};