class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //brute-O(n^3)
        // int n=nums.size(),maxsum=0;
        // for(int i=0;i<n;i++){
        //     for(int j=i;j<n;j++){
        //         int sum=0;
        //         for(int k=i;k<=j;k++){
        //             sum+=nums[k];
        //         }
        //         maxsum=max(sum,maxsum);
        //     }
        // }
        // return maxsum;
        //better-O(n^2)
        // int n=nums.size(),maxsum=0;
        // for(int i=0;i<n;i++){
        //     int sum=0;
        //     for(int j=i;j<n;j++){
        //         sum+=nums[j];
        //         maxsum=max(sum,maxsum);
        //     }
        // }
        // return maxsum;
        //optimal
        int n=nums.size(),maxsum=INT_MIN,sum=0;
        for(int i=0;i<n;i++){
                sum+=nums[i];
                maxsum=max(maxsum,sum);
                if(sum<0) sum=0;
            
        }
        return maxsum;
    }
};