class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        
        int n = nums.size();
        int s = 0;
        int e = n-1;

        if(n == 1) return 0; 
        if(nums[0] > nums[1]) return 0;
        else if(nums[n-1] > nums[n-2]) return n-1;

        while(s < e){

            int mid = (s+e)/2;
            if(mid == 0 || mid == n-1) return mid;
            else if(nums[mid-1] < nums[mid] and nums[mid] > nums[mid+1]) return mid;
            else if(nums[mid-1] < nums[mid] and nums[mid] < nums[mid+1]) s = mid;
            else e = mid;
        }
        return -1;
    }
};