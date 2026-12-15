class Solution {
public:
    int solve(int i,int j,int n,vector<vector<int>>& tri){
        if(i==n-1) return tri[i][j];
        int d=INT_MAX,da=INT_MAX;
        d=tri[i][j]+solve(i+1,j,n,tri);
        da=tri[i][j]+solve(i+1,j+1,n,tri);
        return min(d,da);
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n=triangle.size();
        return solve(0,0,n,triangle);
    }
};