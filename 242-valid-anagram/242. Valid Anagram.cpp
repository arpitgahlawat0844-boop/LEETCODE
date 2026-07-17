class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()){
      return false;}
int arr[26]={0};
   for(int i=0;i<s.length();i++){
      arr[s[i]-'a']++;
   }
   for(int i=0;i<s.length();i++){
      if(arr[t[i]-'a']==0){
        //  cout<<"false";
         return false;
      }
      else{
      arr[t[i]-'a']--;}
   }
//    cout<<"true";

   return true;
   }
        
    
};