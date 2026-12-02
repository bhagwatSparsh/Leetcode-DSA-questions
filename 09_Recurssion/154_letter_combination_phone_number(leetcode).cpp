class Solution {
public:
    vector<string> res;

    void solve(int idx, string &digits, unordered_map<char, string> &mpp,string &temp){
        if (idx>=digits.length()){
            res.push_back(temp);
            return;
        }
        char ch=digits[idx];
        string str=mpp[ch];
        for (int i=0;i<str.length();i++){
            temp.push_back(str[i]); // do
            solve(idx+1, digits, mpp, temp);// explore
            temp.pop_back();// backtrack


        }
        
    }
    vector<string> letterCombinations(string digits) {
        if (digits.length()==0){
            return {};
        }
        unordered_map<char, string> mpp;
        mpp['2']="abc";
        mpp['3']="def";
        mpp['4']="ghi";
        mpp['5']="jkl";
        mpp['6']="mno";
        mpp['7']="pqrs";
        mpp['8']="tuv";
        mpp['9']="wxyz";

        
        string temp="";
        solve(0,digits,mpp, temp);
        return res;
        
    }
};