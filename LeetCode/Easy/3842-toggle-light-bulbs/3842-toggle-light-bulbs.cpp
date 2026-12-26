class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(auto &b: bulbs) mp[b] = 1 - mp[b];
        vector<int> res;
        for(auto&[k,v]: mp){
            if(v) res.push_back(k);
        }
        return res;
    }
};