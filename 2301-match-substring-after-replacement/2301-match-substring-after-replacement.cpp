class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canReplace[256][256] = {};

        for (auto &m : mappings) {
            canReplace[(unsigned char)m[0]][(unsigned char)m[1]] = true;
        }

        for (int i = 0; i + sub.size() <= s.size(); i++) {
            bool ok = true;

            for (int j = 0; j < sub.size(); j++) {
                char a = sub[j];
                char b = s[i + j];

                if (a != b && !canReplace[(unsigned char)a][(unsigned char)b]) {
                    ok = false;
                    break;
                }
            }

            if (ok) return true;
        }

        return false;
    }
};