class Solution {
public:
    bool isPalindrome(int x) {
        int temp=x;
        double res=0;
        while(temp!=0){
            int dig = temp%10;
            res = res * 10 + dig;
            temp/=10;
        }

        if (res == x && x >=0){
            return true;
        } else {
            return false;
        }
    }
};