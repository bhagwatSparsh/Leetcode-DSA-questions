class Solution {
public:
    void backtrack(int start, int k, int target, vector<int>path,vector<vector<int>>& ans){
        if (k==0 && target==0){
            ans.push_back(path);
            return;
        }
        if (k<=0 || target<=0){
            return;
        }
        for (int num=start; num<=9;num++){
            if (num>target){
                break;
            }
            path.push_back(num);
            backtrack(num+1, k-1, target-num, path, ans);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> path;
        vector<vector<int>> ans;
        backtrack(1,k,n,path,ans);
        return ans;
        
    }
};