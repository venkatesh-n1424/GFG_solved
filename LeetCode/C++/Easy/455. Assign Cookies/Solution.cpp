class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int c=g.size(),ck=s.size();
        int i=0,j=0,cnt=0;
        while(i<c && j<ck){
            if(s[j]>=g[i]){
                cnt++;
                i++;
                j++;
            }
            else j++;
        }
        return cnt;
    }
};