class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char c : s) {
            freq[c - 'a']++;
        }

        vector<int> frequencies;

        for (int f : freq) {
            if (f > 0) {
                frequencies.push_back(f);
            }
        }

        if (frequencies.size() <= k) {
            return 0;
        }

        sort(frequencies.begin(), frequencies.end());

        int deletions = 0;
        int remove = frequencies.size() - k;

        for (int i = 0; i < remove; i++) {
            deletions += frequencies[i];
        }

        return deletions;
    }
};