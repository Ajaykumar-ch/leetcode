class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max_cnt=0,cnt=0,n=nums.size();

        for(int i=0;i<n;i++){
            if(nums[i]==1){
                cnt++;
            } else {
                max_cnt=max(max_cnt,cnt);
                cnt=0;
            }
        }

        return max(max_cnt,cnt);
    }
};