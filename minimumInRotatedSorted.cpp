class Solution {
public:
    int findMin(vector<int>& nums) {
int left = 0;
int right = nums.size()-1;
int mid=0;
int mini = INT_MAX;

while(left<=right){
  mid = left+(right-left)/2;
  if(nums[left]<=nums[mid]){
    if(nums[left]<mini) mini = nums[left];
    left = mid+1;
  }
  else left = left+1;
    }
return mini;
    }
};