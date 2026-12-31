class Solution {
public:
    int countSubstrings(string s) {
        //Tc-O(n^2) Sc-O(1)
        int n=s.size();
        int res=0;
        for(int i=0;i<n;i++){
            int l=i,r=i;
            //odd length
            while(l>=0 && r<n && s[l]==s[r]){
                res++;
                l--;
                r++;
            }
            l=i;
            r=i+1;
            //even length
            while(l>=0 && r<n && s[l]==s[r]){
                res++;
                l--;
                r++;
            }
        }
        return res;
    }
};