class Solution {
public:

    long long f(vector<int> &nums, int isMax){

        int n = nums.size();
        long long ans = 0;
        stack<int> st;

        for(int r=0; r<=n; r++){

            while(!st.empty() && (r == n || (isMax ? nums[st.top()] < nums[r] : nums[st.top()] > nums[r]))){

                int i = st.top();
                st.pop();
                int l = st.size() ? st.top() : -1;
                ans += (long long)nums[i] * (i - l) * (r - i);
            }
            if(r < n) st.push(r);
        }
        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        
        int n = nums.size();
        return f(nums, 1) - f(nums, 0);
    }
};