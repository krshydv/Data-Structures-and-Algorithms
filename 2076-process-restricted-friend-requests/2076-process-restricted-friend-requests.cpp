class Solution {
public:
    vector<int> parent, rankv;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (rankv[a] < rankv[b]) swap(a, b);

        parent[b] = a;

        if (rankv[a] == rankv[b])
            rankv[a]++;
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);
        rankv.assign(n, 0);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for (auto &request : requests) {
            int u = request[0];
            int v = request[1];

            int ru = find(u);
            int rv = find(v);

            bool possible = true;

            for (auto &r : restrictions) {
                int a = find(r[0]);
                int b = find(r[1]);

                if ((a == ru && b == rv) || (a == rv && b == ru)) {
                    possible = false;
                    break;
                }
            }

            ans.push_back(possible);

            if (possible)
                unite(u, v);
        }

        return ans;
    }
};