class Solution {
public:
    bool isPalindrome(int x) {
        string y = to_string(x);
        int left = 0 , right = y.length()-1;
        while(left<right){
            if(y[left]!=y[right]) return false;
            left++;
            right--;
        }
        return true;

    }
};