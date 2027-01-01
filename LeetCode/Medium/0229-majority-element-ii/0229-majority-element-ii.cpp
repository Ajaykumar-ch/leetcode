class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();

        map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

        vector<int> ans;
        for(auto [k,v]:mp){
            if(v > (n/3) )  ans.push_back(k);
        }

        return ans;
    }
};