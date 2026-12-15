class Solution {
public:
    int solve(int i,int j,int n,int sum,vector<vector<int>>& mat){
        if(i==n-1) return sum;
        int b=INT_MAX,dr=INT_MAX,dl=INT_MAX;
        b=solve(i+1,j,n,sum+mat[i+1][j],mat);
        if(j>0) dl=solve(i+1,j-1,n,sum+mat[i+1][j-1],mat);
        if(j<n-1) dr=solve(i+1,j+1,n,sum+mat[i+1][j+1],mat);
        return min(b,min(dl,dr));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int res=INT_MAX;
        for(int i=0;i<n;i++){
            res=min(res,solve(0,i,n,matrix[0][i],matrix));
        }
        return res;
    }
};