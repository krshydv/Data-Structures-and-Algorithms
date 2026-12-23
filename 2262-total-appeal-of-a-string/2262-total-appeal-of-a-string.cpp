class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        long long cur = 0;
        vector<int> last(26, -1);

        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';

            cur += i - last[c];
            ans += cur;

            last[c] = i;
        }

        return ans;
    }
};