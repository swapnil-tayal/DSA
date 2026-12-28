class Solution {
public:
    int minLights(vector<int>& lights) {
        
        int n = lights.size();
        vector<int> a(n, 0);
        for(int i=0; i<n; i++){
            
            if(lights[i] != 0){
                int mini = max(0, i-lights[i]);
                int maxi = min(n-1, i+lights[i]);
                a[mini]++;
                if(maxi+1 < n) a[maxi+1]--;
            }
        }
        
        // for(auto &i: a) cout<<i<<' ';
        // cout<<'\n';

        for(int i=1; i<n; i++){
            a[i] = a[i-1] + a[i];
        }

        // for(auto &i: a) cout<<i<<' ';
        // cout<<'\n';

        int i = 0;
        int ans = 0;
        while(i < n){

            int cnt = 0;
            if(a[i] == 0){
                while(i < n and a[i] == 0){
                    cnt++;
                    i++;
                }
                ans += (cnt+2) / 3;
            }else i++;
        }
        return ans;
    }
};