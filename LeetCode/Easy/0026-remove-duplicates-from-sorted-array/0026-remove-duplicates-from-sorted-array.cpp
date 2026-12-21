class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        int p1=0,p2=1;

        while(p1<n && p2<n){
            while(nums[p1]!=nums[p2]){
                p1++;
                nums[p1]=nums[p2];
            }
            p2++;
        }

        return p1+1;
        }
    };
