// brute force soln using loop and hash map:
class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        int min_len = INT_MAX;
        int start_idx = -1;

        for (int i = 0; i < n; i++) {
            unordered_map<char, int> mp;
            for (char c : t) {
                mp[c]++; // Mark characters we need
            }

            int count = 0;
            for (int j = i; j < n; j++) {
                if (mp[s[j]] > 0) { // if we found the char in string s then it matches so increment count and decrement the freq from map
                    count++;
                }
                mp[s[j]]--;

                if (count == m) {
                    if (j - i + 1 < min_len) {
                        min_len = j - i + 1;
                        start_idx = i;
                    }
                    break;
                }
            }
        }

        return start_idx == -1 ? "" : s.substr(start_idx, min_len);
    }
};

// optimal soln using sliding window and hash map:
class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size();
        int m=t.size();
        int min_len=INT_MAX;
        int idx=-1;
        if (m>n){
            return "";
        }
        unordered_map<char, int> mpp;
        for (char ch: t){
            mpp[ch]++; // store the freq of char in t
        }
        int left=0;
        int right=0;
        int count=0;
        while(right<n){
            if (mpp[s[right]]>0){
                count++;
            }
            mpp[s[right]]--;

            while (count==m){ // the moment count matches the size of t , we will look for min len candidates substr
                if (right-left+1<min_len){
                    min_len=right-left+1;
                    idx=left;
                }
                mpp[s[left]]++;
                if (mpp[s[left]]>0){
                    count--;
                }
                left++;
            }
            right++;
        }
        return idx==-1 ? "" : s.substr(idx, min_len);
        
    }
};