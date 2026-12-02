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
    int findPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findPar(parent[node]);
    }
    void unionByRank(int u, int v) {
        int ulp_u = findPar(u);
        int ulp_v = findPar(v);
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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        
        int n = s.size();
        DisjointSet* dj = new DisjointSet(n);
        unordered_set<int> st;

        for(auto &i: pairs){
            dj->unionByRank(i[0], i[1]);
            st.insert(i[0]);
            st.insert(i[1]);
        }
        
        unordered_map<int, vector<int>> mp;
        for(int i=0; i<n; i++){
            mp[dj->findPar(i)].push_back(s[i]);
        }
        for(auto &i: mp){
            sort(i.second.begin(), i.second.end());
        }

        string res;
        unordered_map<int, int> mp2;

        for(int i=0; i<n; i++){
            if(st.count(i) == 0) res += s[i];
            else{
                int par = dj->findPar(i);
                if(mp2.find(par) == mp2.end()) mp2[par] = 0;
                int idx = mp2[par];
                res += mp[par][idx];
                mp2[par] = idx+1;
            }
        }
        return res;
    }
};