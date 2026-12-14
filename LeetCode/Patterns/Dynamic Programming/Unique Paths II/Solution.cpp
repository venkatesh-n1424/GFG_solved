class Solution {
public:
    int solve(int i,int j,vector<vector<int>>& grid){
        if(i==0 && j==0 && grid[i][j]==0) return 1;
        if(i<0 || j<0 || grid[i][j]==1) return 0;
        return solve(i-1,j,grid)+solve(i,j-1,grid);
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size(),n=obstacleGrid[0].size();
        vec
        return solve(m-1,n-1,obstacleGrid);
    }
};