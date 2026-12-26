class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> state(101, 0);

        for (int bulb : bulbs) {
            state[bulb] ^= 1;
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (state[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};