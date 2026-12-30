class Solution {
public:
    bool isPalindrome(string s) {
            string res = "";
            
            for(int i=0;i<s.size();i++){
                if(isalnum(s[i])) {
                    res += tolower(s[i]);
                }
            }

            string res1=res;
			reverse(res.begin(),res.end());
            return (res == res1);
    }
};