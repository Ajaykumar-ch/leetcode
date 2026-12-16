class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> res;

        for(auto i : nums) {
            int cnt=0;
            for( auto j: res){
                if (i == j)
                    cnt++;
                    
            }

            if(cnt == 0){
                res.push_back(i);
            }
        }

        for(int i = 0; i < res.size(); i++){
            nums[i] = res[i];
        }

        return res.size();
        }
    };
