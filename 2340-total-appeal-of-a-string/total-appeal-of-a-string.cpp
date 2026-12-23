class Solution {
public:
    long long appealSum(string s) {
        
        unordered_map<char, int> mp;
        long long cur = 0;
        long long ans = 0;
        int n = s.size();

        for(int i=0; i<n; i++){

            int add = i+1;
            if(mp.find(s[i]) != mp.end()){
                add = add - mp[s[i]];
            }
            cur = cur + add;
            ans = ans + cur;
            mp[s[i]] = (i+1);
        }
        return ans;

        
    }
};