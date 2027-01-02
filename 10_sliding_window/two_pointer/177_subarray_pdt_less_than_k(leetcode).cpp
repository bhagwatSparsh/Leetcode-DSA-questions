class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if (k <= 1) return 0;

        int n = nums.size();
        int left = 0;
        int right = 0;
        long long pdt = 1;
        int cnt = 0;

        while (right < n) {
            pdt *= nums[right];

            while ( pdt >= k) {
                pdt /= nums[left];
                left++;
            }

            cnt += right - left + 1;
            right++;
        }

        return cnt;
    }
};