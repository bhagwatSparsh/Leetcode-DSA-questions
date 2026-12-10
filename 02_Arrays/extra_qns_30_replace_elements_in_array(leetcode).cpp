// brute force soln:

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();

        for (int i=0;i<m;i++){
            for (int j=0;j<=1;j++){
                int currn_elem=operations[i][0];
                int replace_elem=operations[i][1];

                for (int i=0;i<n;i++){
                    if (nums[i]==currn_elem){
                        swap(nums[i], replace_elem);
                        break;

                    }
                }

            }
            

        }
        return nums;
        
    }
};

// optimal soln:
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int, int> mpp;
        for (int i=0;i<n;i++){
            mpp[nums[i]]=i; // mapping the nums[i] to its index in nums;
        }

        for (int i=0;i<operations.size();i++){
            int old_val=operations[i][0];
            int new_val=operations[i][1];

            // find index of old value element(to be replaced):
            int idx=mpp[old_val];
            nums[idx]=new_val; // put new value in nums[idx];

            // remove from nums and map:
            mpp.erase(old_val); // remove an item from map
            mpp[new_val]=idx;

        }
        return nums;
        
    }
};