class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> pre(n + 1, -2);
        pre[0] = -1;

        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j == m) {
                break;
            }

            pre[i + 1] = j;
            j++;
        }

        if (pre[n] != -2) {
            return true;
        }

        vector<int> suf(n + 1, -2);
        suf[n] = m;

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) {
                break;
            }

            suf[i] = j;
            j--;
        }

        for (int i = 0; i < n; i++) {
            if (pre[i] == -2 || suf[i + 1] == -2) {
                continue;
            }

            if (suf[i + 1] - pre[i] >= 2) {
                return true;
            }
        }

        return false;
    }
};