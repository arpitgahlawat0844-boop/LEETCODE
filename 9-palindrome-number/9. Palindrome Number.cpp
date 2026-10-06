class Solution {
public:
    bool isPalindrome(int x) {
        string a = to_string(x);
        int start=0,end=a.length()-1;
        while(start<end){
            if (a[start]!=a[end]){
                
                return false;
            }
            else{start++;end--;}
        }
        

      return true;  
    }
};