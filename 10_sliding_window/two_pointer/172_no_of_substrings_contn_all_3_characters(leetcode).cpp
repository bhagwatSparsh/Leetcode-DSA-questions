// brute force soln:

class Solution {
public:
    int numberOfSubstrings(string s) {
        int n=s.size();
        int count=0;
        for (int i=0;i<n;i++){
            unordered_map<char, int> mpp;
            for (int j=i;j<n;j++){
                mpp[s[j]]++;
                if (mpp.size()>=3){ // once map has 3 distinct characters in it , increment the count
                    count++;
                }

            }
        }
        return count;
        
    }
};

// optimal soln using sliding window and hash map:
class Solution {
public:
    int numberOfSubstrings(string s) {
        int n=s.size();
        int left=0;
        int right=0;
        int cnt=0;
        unordered_map<char, int> mpp;
        while(right<n){
            mpp[s[right]]++;
            while(mpp['a'] > 0 && mpp['b']> 0 && mpp['c'] > 0){
                cnt=cnt+(n-right);
                mpp[s[left]]--;
                left++;
            }
            right++;

        }
        return cnt;
        
    }
};