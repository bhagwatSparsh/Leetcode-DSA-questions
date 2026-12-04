class Solution {
public:
    void combinations(int start, int n, int k, vector<vector<int>> &ans, vector<int> &combin){
        if(k==0){
            ans.push_back(combin);
            return;

        }
        if (start>n){
            return;
        }
        combin.push_back(start);
        combinations(start+1,n, k-1,ans, combin);
        combin.pop_back();
        combinations(start+1,n, k,ans, combin);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> combin;
        combinations(1,n,k, ans,combin);
        return ans;
        
    }
};