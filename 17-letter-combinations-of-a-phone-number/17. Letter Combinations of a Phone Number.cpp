class Solution {
public:
 void fn(string digits,vector<string>&mapping,vector<string>&ans,string output,int indx){
    if(indx>=digits.length()){
        ans.push_back(output);
        return;
    }
    int number = digits[indx] - '0';
    string value = mapping[number];
    for(int i=0;i<value.length();i++){
        output.push_back(value[i]);
        fn(digits,mapping,ans,output,indx+1);
        output.pop_back();
    }
 }
    vector<string> letterCombinations(string digits) {
        vector<string> mapping={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> ans={};
        int indx=0;
        string output="";
        if(digits.length()==0)
        return {};
        fn(digits,mapping,ans,output,indx);
        return ans;


        
    }
};