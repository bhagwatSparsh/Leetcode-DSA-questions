class Solution {
public:
    bool is_vowel(char &ch){
        return ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'; 
    }
    int maxVowels(string s, int k) {
        int left=0;
        int right=0;
        int n=s.size();
        int max_val=0;
        int cnt=0;
        while(right<n){
            if (is_vowel(s[right])){
                cnt++;
            }

            if (right-left+1==k){
                max_val=max(max_val, cnt);
                if (is_vowel(s[left])){
                    cnt--;
                }
                left++;
            }
            right++;

        }
        return max_val;
        
    }
};