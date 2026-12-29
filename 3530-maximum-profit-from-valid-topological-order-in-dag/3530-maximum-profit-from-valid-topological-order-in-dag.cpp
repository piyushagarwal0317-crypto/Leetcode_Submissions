class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);
        for (auto& e : edges) pre[e[1]] |= (1 << e[0]); // e[0] must come before e[1]

        int full = 1 << n;
        vector<int> dp(full, -1);
        dp[0] = 0;

        for (int mask = 0; mask < full; mask++) {
            if (dp[mask] < 0) continue;

            int pos = __builtin_popcount(mask) + 1; // position of the next node

            for (int v = 0; v < n; v++) {
                if (mask & (1 << v)) continue;               // already placed
                if ((pre[v] & mask) != pre[v]) continue;     // prerequisites not all placed

                int next = mask | (1 << v);
                dp[next] = max(dp[next], dp[mask] + score[v] * pos);
            }
        }

        return dp[full - 1];
    }
};