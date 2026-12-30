// brute force soln:
class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n=nums.size();
        int cnt=0;
        for (int i=0;i<n;i++){
            int sum=0;
            for(int j=i;j<n;j++){
                sum+=nums[j];
                if (sum==goal){
                    cnt++;
                }
                
            }
        }
        return cnt;
        
    }
};

// optimal soln:

class Solution {
public:
    int atmost(vector<int> &nums, int goal){
        if (goal<0){
            return 0;
        }
        int left=0;
        int right=0;
        int cnt=0;
        int n=nums.size();
        int sum=0;
        while(right<n){
            sum+=nums[right];
            while(sum>goal){
                // decrement from left side, trim down the subarray from left:
                sum=sum-nums[left];
                left++;

            }
            // else increment the count of no of subarrays whose sum<=goal:
            cnt+=right-left+1;
            right++;


        }
        return cnt;
        // this returns the count of subarrays whose sum<=goal
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atmost(nums, goal) - atmost(nums, goal-1);
        
    }
};