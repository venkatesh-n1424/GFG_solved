class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n=intervals.size();
        vector<int> arr(n),dep(n);
        for(int i=0;i<n;i++){
            arr[i]=intervals[i][0];
            dep[i]=intervals[i][1];
        }
        sort(arr.begin(),arr.end());
        sort(dep.begin(),dep.end());
        int i=0,j=0,cnt=0,ming=0;
        while(i<n){
            if(arr[i]<=dep[j]){
                i++;
                cnt++;
            }
            else{
                cnt--;
                j++;
            }
            ming=max(cnt,ming);
        }
        return ming;
    }
};