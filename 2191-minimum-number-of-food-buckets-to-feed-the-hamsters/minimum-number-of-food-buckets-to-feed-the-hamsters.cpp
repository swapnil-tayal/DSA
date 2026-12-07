class Solution {
    vector<vector<vector<int>>> dp;
public:

    int f(int i, int last, int shouldPick, string &s){

        if(i == s.size()){
            if(shouldPick == 1) return 1e9;
            return 0;
        }
        if(dp[i][last][shouldPick] != -1) return dp[i][last][shouldPick];
        int ans = 1e9;
        if(s[i] == '.'){

            ans = min(ans, 1 + f(i+1, 1, 0, s));
            if(shouldPick != 1) ans = min(ans, f(i+1, 0, 0, s));

        }else{

            if(shouldPick == 1) return 1e9;
            if(last == 0) ans = min(ans, f(i+1, 0, 1, s));
            else ans = min(ans, f(i+1, 0, 0, s));
        }
        return dp[i][last][shouldPick] = ans;
    }

    int minimumBuckets(string hamsters) {
        
        int n = hamsters.size();
        dp.assign(n, vector<vector<int>>(2, vector<int>(2, -1)));
        int ans = f(0, 0, 0, hamsters);
        return ans == 1e9 ? -1 : ans;
    }
};