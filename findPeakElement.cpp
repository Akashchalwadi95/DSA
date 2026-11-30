class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if(n==1 or nums[0]>nums[1]) return 0;
        if(nums[n-1]>nums[n-2]) return n-1;
        for(int i=1;i<n-1;i++){
            if(nums[i]>nums[i-1] and nums[i]>nums[i+1]) return i;
        }
        return -1;
    }
};

//-------------------------------------------------------------

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        int left = 0, right = n-1;
        int mid;
        while(left<right){
            mid = left+(right-left)/2;
            if(nums[mid]>nums[mid+1]) right = mid;
            else left = mid+1;
        }
        return left;
    }
};