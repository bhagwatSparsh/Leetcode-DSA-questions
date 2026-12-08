// brute force soln:
//using   o(n^2) TC

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int min_idx = 0;
        long long min_diff = LLONG_MAX;
        int n = nums.size();
        
        for (int i = 0; i < n; i++) {
            long long sum1 = 0;// bcz sum value has to be 0 again after one iteration of calculation
            long long sum2 = 0;
            
            for (int j = 0; j <= i; j++) {
                sum1 += nums[j];
            }
            long long avg1 = sum1 / (i + 1);

            for (int k = i + 1; k < n; k++) {
                sum2 += nums[k];
            }
            long long avg2 = (i == n - 1) ? 0 : sum2 / (n - i - 1);
            
            long long diff = abs(avg1 - avg2);
            if (diff < min_diff) {
                min_diff = diff;
                min_idx = i;
            }
        }
        return min_idx;
    }
};

// optimal soln using prefix sum:
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int min_idx=0;
        long long prefix_sum=0;
        long long min_diff=LLONG_MAX;
        int n=nums.size();
        long long total_sum=0;
        for (int i=0;i<n;i++){
            total_sum+=nums[i];

        }
        
        for (int i=0;i<n;i++){
            prefix_sum+=nums[i];
            long long suffix_sum=total_sum-prefix_sum;
            long long avg1=prefix_sum/(i+1);
            long long avg2=(i==n-1) ? 0 : suffix_sum/(n-i-1);

            long long diff=abs(avg1-avg2);
            if (diff<min_diff){
                min_diff=diff;
                min_idx=i;
            }
        }
        return min_idx;
    }
};