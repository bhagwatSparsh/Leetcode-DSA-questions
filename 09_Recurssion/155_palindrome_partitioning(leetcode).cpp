class Solution {
public:
    vector<vector<string>> res;

    bool is_palindrome(string &s, int l, int r) {
        while (l <= r) {
            if (s[l] != s[r]) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }

    void backtrack(int idx, string &s, vector<string> &temp) {
        if (idx == s.length()) {
            res.push_back(temp);
            return;
        }

        for (int i = idx; i < s.length(); i++) {
            if (is_palindrome(s, idx, i)) {
                temp.push_back(s.substr(idx, i - idx + 1)); // Fixed length calculation
                backtrack(i + 1, s, temp);
                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> temp;
        backtrack(0, s, temp);
        return res;
    }
};