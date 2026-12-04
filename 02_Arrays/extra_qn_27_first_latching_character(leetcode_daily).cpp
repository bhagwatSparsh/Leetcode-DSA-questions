class Solution {
public:
    int firstMatchingIndex(string s) {
        int idx=0;
        int start=0;
        int end=s.length()-1;
        while(start<=end){
            if (s[start]==s[end]){
                return idx;
            }
            start++;
            end--;
            idx++;
        }
        return -1;
    }
};