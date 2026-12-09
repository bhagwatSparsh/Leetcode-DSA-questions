class Solution {
public:
    vector<vector<int>> res;
    int n;
    void backtrack(int idx, vector<int> &nums){
        if (idx>=n){
            res.push_back(nums);
            return;

        }
        unordered_set<int> st;

        for (int i=idx;i<n;i++){
            if (st.find(nums[i])!=st.end()){
                continue;// move to next index as this is duplicate:
            }
            st.insert(nums[i]);// to keep a track in future for duplicacy:
            swap(nums[i], nums[idx]);
            
            backtrack(idx+1, nums);
            swap(nums[i], nums[idx]);

        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        n=nums.size();

        backtrack(0, nums);
        return res;
    

        
    }
};

