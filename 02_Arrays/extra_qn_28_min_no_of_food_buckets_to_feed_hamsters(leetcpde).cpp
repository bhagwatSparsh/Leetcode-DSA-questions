class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            if ((i == 0 && hamsters[i] == 'H' && (n == 1 || hamsters[i + 1] == 'H')) ||
                (i == n - 1 && hamsters[i] == 'H' && hamsters[i - 1] == 'H') ||
                (i > 0 && i + 1 < n && hamsters[i] == 'H' && hamsters[i - 1] == 'H' && hamsters[i + 1] == 'H')) {
                return -1;
            }
            else if (i + 2 < n && hamsters[i] == 'H' && hamsters[i + 1] == '.' && hamsters[i + 2] == 'H') {
                cnt++;
                i += 2;
            }
            else if (hamsters[i] == 'H') {
                cnt++;
            }
        }

        return cnt;
    }
};