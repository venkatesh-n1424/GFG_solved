class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](auto& a, auto& b){
            return a[1]<b[1];
        });
        int free=-5*1e4-1,cnt=0,n=intervals.size();
        for(auto& i:intervals){
            if(i[0]>=free){
                cnt++;
                free=i[1];
            }
        }
        return n-cnt;
    }
};