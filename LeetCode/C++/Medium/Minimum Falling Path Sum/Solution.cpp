class Solution {
public:
    int solve(int i,int j,int n,vector<vector<int>>& mat){
        if(i==n) return 0;
        int b=INT_MAX,dl=INT_MAX,dr=INT_MAX;
        b=mat[i][j]+solve(i+1,j,n,mat);
        if(j>0) dl=mat[i][j]+solve(i+1,j-1,n,mat);
        if(j<n-1) dr=mat[i][j]+solve(i+1,j+1,n,mat);
        return min(b,min(dl,dr));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        
        int res=INT_MAX;
        for(int i=0;i<n;i++){
            res=min(res,solve(0,i,n,matrix));
        }
        return res;
    }
};