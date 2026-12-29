class Solution {
    vector<long long> dp;
public:

    long long f(vector<long long> &adj, vector<int> &score, long long mask){

        long long n = score.size();
        if(mask == (1 << n) - 1) return 0;

        if(dp[mask] != -1) return dp[mask];

        long long k = __builtin_popcount(mask) + 1;
        long long ans = 0;
        for(long long i=0; i<n; i++){

            if(mask & (1 << i)) continue;
            if((adj[i] & mask) != adj[i]) continue;
            ans = max(ans, 1ll * k * score[i] + f(adj, score, mask | (1 << i)));
        }
        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        
        vector<long long> adj(n, 0);
        dp.assign((1 << n) + 1, -1);
        for(auto &i: edges){
            adj[i[1]] = adj[i[1]] | (1 << i[0]);
        }
        return f(adj, score, 0);
    }
};