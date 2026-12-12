class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0;
        long long second = 0;

        for (long long x : nums) {
            x = abs(x);

            if (x > first) {
                second = first;
                first = x;
            } else if (x > second) {
                second = x;
            }
        }

        return first * second * 100000LL;
    }
};