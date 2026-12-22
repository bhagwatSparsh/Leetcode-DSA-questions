class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[s[i]]++; // store char frequency in form of key value pair
        }
        int m = mpp.size(); // no of distinct elements we find in s
        vector<int> arr;
        for (auto it : mpp) { // maintain arr vector to store frequency of distinct characters in arr
            arr.push_back(it.second);
        }
        sort(arr.begin(), arr.end()); // sort the array so that we can then remove minimum freq element/char
        int d = m - k; // no of removals needed
        if (d <= 0) {
            return 0;
        }
        int ans = 0;
        for (int i = 0; i < d; i++) {
            ans += arr[i];
        }
        return ans;
    }
};