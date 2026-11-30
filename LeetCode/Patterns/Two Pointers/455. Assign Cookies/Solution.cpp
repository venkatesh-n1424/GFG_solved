class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int c=g.size(),ck=s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int i=0;
        for(int j=0;j<ck;j++){
            if(s[j]>=g[i]) i++;
            if(i==c) break;
        }
        return i;
        
    }
};