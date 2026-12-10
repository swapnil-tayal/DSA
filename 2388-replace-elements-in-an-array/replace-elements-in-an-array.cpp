class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        int n = nums.size();
        unordered_map<int,int> mp;
        for(int i=0; i<n; i++) mp[nums[i]] = i;
        for(auto &i: operations){

            int ind = mp[i[0]];
            nums[ind] = i[1];
            mp[i[1]] = ind;
        }   
        return nums;
    }
};