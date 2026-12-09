// approach 1:
class Solution {
public:

    void backtrack(int idx,vector<int> &temp,vector<int> &nums, vector<vector<int>> &res, int n,unordered_set<int> &st){
        
        if (temp.size()==n){
            res.push_back(temp);
            return;
        }

        for (int i=0;i<n;i++){
            if (st.find(nums[i])==st.end()){ // if nums[i] is not in the set then take and explore that element
                temp.push_back(nums[i]);
                st.insert(nums[i]);
                backtrack(idx,temp, nums,res, n,st);

                temp.pop_back();
                st.erase(nums[i]);

            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();

        vector<vector<int>> res;
        vector<int> temp;
        unordered_set<int> st;
        backtrack(0, temp, nums,res, n, st);
        return res;

        
    }
};

// approach 2:
class Solution {
public:
    vector<vector<int>> res;
    int n;

    void backtrack(int idx, vector<int> &nums){
        if (idx>=n){
            res.push_back(nums);
            return;

        }

        for (int i=idx;i<n;i++){
            swap(nums[i], nums[idx]);
            backtrack(idx+1, nums);
            swap(nums[i], nums[idx]);

        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        n=nums.size();

        backtrack(0, nums);
        return res;
    }
};