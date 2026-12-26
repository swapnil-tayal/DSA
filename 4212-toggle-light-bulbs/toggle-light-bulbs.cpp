class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        int n = bulbs.size();
        vector<int> a(101, 0);
        for(auto &i: bulbs) a[i]++;
        vector<int> ans;
        for(int i=1; i<=100; i++){
            if(a[i]%2 == 1) ans.push_back(i);
        }
        return ans;
    }
};