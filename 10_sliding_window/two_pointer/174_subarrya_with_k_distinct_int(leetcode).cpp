class Solution {
public:
    int atmost(vector<int>& nums, int k) {
        if (k < 0) return 0;

        unordered_map<int, int> freq;
        int left = 0, right = 0, cnt = 0;
        int n = nums.size();

        while (right < n) {
            freq[nums[right]]++;

            while (freq.size() > k) {
                freq[nums[left]]--;
                if (freq[nums[left]] == 0) {
                    freq.erase(nums[left]);
                }
                left++;
            }

            cnt += right - left + 1;
            right++;
        }

        return cnt;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atmost(nums, k) - atmost(nums, k - 1);
    }
};