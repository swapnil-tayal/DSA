class Solution {
public:
    int minDeletion(string s, int k) {
        
        unordered_map<char, int> mp;
        for(auto &i: s) mp[i]++;

        vector<int> a;
        for(auto &i: mp){
            a.push_back(i.second);
        }

        sort(a.begin(), a.end());
        if(a.size() <= k) return 0;
        int extra = a.size() - k;
        int sum = 0;
        for(int i=0; i<extra; i++) sum += a[i];
        return sum;
    }
};