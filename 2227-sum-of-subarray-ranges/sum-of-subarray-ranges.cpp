class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        int n = nums.size();
        long long sum = 0;

        for(int i=0; i<n; i++){

            long long mini = 1e9;
            long long maxi = -1e9;
            for(int j=i; j<n; j++){

                mini = min(mini, (long long)nums[j]);
                maxi = max(maxi, (long long)nums[j]);
                sum += maxi - mini;
            }
        }
        return sum;
    }
};