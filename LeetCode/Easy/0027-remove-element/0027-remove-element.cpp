class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        vector<int> res;

        for(auto i : nums){
            if (i != val ) {
                res.push_back(i);
            }
        }

        for(int i=0; i < nums.size() ; i++){
            if (i < res.size()){
                nums[i] = res[i];
            } 
        }

        return res.size();
    }
};