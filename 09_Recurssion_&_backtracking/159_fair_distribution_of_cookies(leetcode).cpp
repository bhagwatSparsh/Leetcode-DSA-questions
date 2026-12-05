class Solution {
public:
    int res = INT_MAX;
    int n;

    void solve(int idx, vector<int>& cookies, vector<int>& children, int k) {
        if (idx >= n) {
            int unfairness = *max_element(children.begin(), children.end());
            res = min(res, unfairness);
            return;
        }

        int cookie = cookies[idx];
        for (int i = 0; i < k; i++) {
            if (children[i] + cookie >= res) continue;

            children[i] += cookie;
            solve(idx + 1, cookies, children, k);
            children[i] -= cookie;

            if (children[i] == 0) break;
        }
    }

    int distributeCookies(vector<int>& cookies, int k) {
        n = cookies.size();
        sort(cookies.rbegin(), cookies.rend());
        vector<int> children(k, 0);

        solve(0, cookies, children, k);
        return res;
    }
};