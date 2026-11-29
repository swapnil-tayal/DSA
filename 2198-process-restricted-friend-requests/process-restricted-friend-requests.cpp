class DisjointSet {
    vector<int> rank, parent;
    public:
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }
    int findUPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUPar(parent[node]);
    }
    void unionByRank(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        }
        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};


class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

        DisjointSet *dj = new DisjointSet(n);

        vector<bool> res;

        for(auto &i: requests) {

            int a = dj->findUPar(i[0]);
            int b = dj->findUPar(i[1]);

            if(a == b) {
                res.push_back(true);
                continue;
            }

            bool flag = true;

            for(auto &r: restrictions) {
                int x = dj->findUPar(r[0]);
                int y = dj->findUPar(r[1]);
                if((x == a && y == b) || (x == b && y == a)) {
                    flag = false;
                    break;
                }
            }
            if(flag) dj->unionByRank(a, b);
            res.push_back(flag);
        }

        return res;
    }
};
