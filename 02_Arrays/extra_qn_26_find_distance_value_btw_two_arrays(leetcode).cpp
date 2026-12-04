// brute force solution:


class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int i = 0;
        int n = arr1.size();
        int m = arr2.size();
        int distance_value = 0;

        while (i < n) {
            int j = 0;
            int cnt = 0;

            while (j < m) {
                if (abs(arr1[i] - arr2[j]) > d) {
                    cnt++;
                } else {
                    break;
                }
                j++;
                if (j == m) {
                    distance_value++;
                }
            }
            
            i++;
        }
        return distance_value;
    }
};

// optimal solution using binary search:
