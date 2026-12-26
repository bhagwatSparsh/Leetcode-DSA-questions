// brute force soln :
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int max_len = 0;
        for (int i = 0; i < n; i++) {
            unordered_map<char, int> mpp;
            for (int j = i; j < n; j++) {
                if (mpp[s[j]] == 1) {
                    break;
                }
                int len = j - i + 1;
                max_len = max(max_len, len);
                mpp[s[j]] = 1; // Fixed: assignment '=' and index 'j'
            }
        }
        return max_len;
    }
};

// optimal soln:

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int left = 0;
        int max_len = 0;

        for (int right = 0; right < s.length(); right++) {
            
            while (window.count(s[right])) {
                window.erase(s[left]);
                left++;
            }
           
            window.insert(s[right]);
            max_len = max(max_len, right - left + 1);
        }
        return max_len;
    }
};