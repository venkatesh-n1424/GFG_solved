class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        //Tc-O(n),Sc-O(n)
        int n=intervals.size();
        vector<vector<int>> res;
        int i=0;
        //left non-overlapping part
        while(i<n && intervals[i][1]<newInterval[0]){
            res.push_back(intervals[i]);
            i++;
        }
        //overlapping part
        while(i<n && intervals[i][0]<=newInterval[1]){
            newInterval[0]=min(intervals[i][0],newInterval[0]);
            newInterval[1]=max(newInterval[1],intervals[i][1]);
            i++;
        }
        res.push_back(newInterval);
        //right non-overlapping
        while(i<n){
            res.push_back(intervals[i]);
            i++;
        }
        return res;
    }
};