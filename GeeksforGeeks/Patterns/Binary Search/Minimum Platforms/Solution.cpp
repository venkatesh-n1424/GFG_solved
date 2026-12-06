class Solution {
  public:
    int minPlatform(vector<int>& arr, vector<int>& dep) {
        // code here
        //brute
        //Tc-O(n2)
        // int maxcnt=0;
        int n=arr.size();
        // for(int i=0;i<n;i++){
        //     int cnt=0;
        //     for(int j=0;j<n;j++){
        //         if(arr[j]<=arr[i] && dep[j]>=arr[i]) cnt++;
        //     }
        //     maxcnt=max(maxcnt,cnt);
        // }
        // return maxcnt;
        //optimal Tc-O(nlogn) sc-O(1)
        //O(2nlogn)
        sort(arr.begin(),arr.end());
        sort(dep.begin(),dep.end());
        int i=0,j=0;
        int cnt=0,maxcnt=0;
        //O(2n)
        while(i<n && j<n){
            if(arr[i]<=dep[j]){
                i++;
                cnt++;
            }
            else{
                j++;
                cnt--;
            }
            maxcnt=max(maxcnt,cnt);
        }
        return maxcnt;
    }
};
