class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        unordered_set<int> states;

        for (int mask = 0; mask < 16; mask++) {
            int used = __builtin_popcount(mask);

            if (used % 2 != presses % 2 || used > presses)
                continue;

            int state = 0;

            for (int i = 1; i <= n; i++) {
                bool on = true;

                if (mask & 1)
                    on = !on;

                if ((mask & 2) && i % 2 == 0)
                    on = !on;

                if ((mask & 4) && i % 2 == 1)
                    on = !on;

                if ((mask & 8) && i % 3 == 1)
                    on = !on;

                if (on)
                    state |= (1 << (i - 1));
            }

            states.insert(state);
        }

        return states.size();
    }
};