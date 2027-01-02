class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string res="";
        for(char it:s){
            if(isalnum(it)){
                res+=tolower(it);
            }
        }
        return check(0,res);

    }
    bool check(int i,string &s){
        if ( i >= s.size()/2) return true ;
        if(s[i] != s[s.size()-1-i]) return false;
        return check(i+1,s);
    }

};