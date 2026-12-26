class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> hash(101,0);
        for(int& b:bulbs) hash[b]=!(hash[b]);
        vector<int> res;
        for(int i=1;i<101;i++){
            if(hash[i]) res.push_back(i);
        }
        return res;
    }
};