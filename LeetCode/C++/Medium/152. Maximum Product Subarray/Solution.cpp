class Solution {
public:
    int maxProduct(vector<int>& nums) {
        //brute-O(n^3) && better-O(n^2)
        // int n=nums.size(),maxpro=INT_MIN;
        // for(int i=0;i<n;i++){
        //     int pro=1;
        //     for(int j=i;j<n;j++){
        //         pro*=nums[j];
        //         maxpro=max(maxpro,pro);
        //     }
        // }
        // return maxpro;
        //optimal
        int prefix=1,sufix=1,maxpro=INT_MIN,n=nums.size();
        for(int i=0;i<n;i++){
            if(prefix==0) prefix=1;
            if(sufix==0) sufix=1;
            prefix*=nums[i];
            sufix*=nums[n-i-1];
            maxpro=max(maxpro,max(prefix,sufix));
        }
        return maxpro;
    }
};