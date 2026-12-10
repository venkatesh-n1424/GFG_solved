class Solution {
public:
    int solve(vector<int>& nums){
        int n=nums.size();
        int prev1=nums[0],prev2=0;
        for(int i=1;i<n;i++){
            int st=nums[i]+prev2;
            // if(i>1) st+=prev2; // this also works
            int nst=prev1;
            int cur=max(st,nst);
            prev2=prev1;
            prev1=cur;
        }
        return prev1;
    }
    int rob(vector<int>& nums) {
        //TC-O(2N) Sc-O(1)
        int n=nums.size();
        if(n<2) return nums[0];
        // int prev1=nums[0],prev2=0;
        // for(int i=1;i<n-1;i++){
        //     int st=nums[i]+prev2;
        //     // if(i>1) st+=prev2; // this also works
        //     int nst=prev1;
        //     int cur=max(st,nst);
        //     prev2=prev1;
        //     prev1=cur;
        // }
        // int ans1 = prev1;
        // prev1=nums[1];
        // prev2=0;
        // for(int i=2;i<n;i++){
        //     int st=nums[i];
        //     if(i>1) st+=prev2; 
        //     int nst=prev1;
        //     int cur=max(st,nst);
        //     prev2=prev1;
        //     prev1=cur;
        // }
        // int ans2=prev1;
        // return max(ans1,ans2);
        vector<int> t1,t2;
        for(int i=0;i<n;i++){
            if(i!=0) t1.push_back(nums[i]);
            if(i!=n-1) t2.push_back(nums[i]);
        }
        return max(solve(t1),solve(t2));
    }
};