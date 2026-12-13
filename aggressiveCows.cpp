/////BRUTE FORCE

#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>&nums, int k, int start, int last){
    int n = nums.size();
    int maxi = INT_MIN;
  
    if(k==1) return INT_MAX;
    
    for(int i=start;i<=n-k;i++){
        int dist = nums[i]-nums[last];
        int ans = solve(nums,k-1,i+1,i);
        ans = min(dist, ans);
        if(ans>maxi) maxi = ans; 
    }
    return maxi;
}

int aggressiveCows(vector<int>&nums, int k){
    int n = nums.size();
    if(k <= 0 || k > n) return -1;
    if(k == 1) return 0;
    sort(nums.begin(), nums.end());
    int result = solve(nums,k,1,0);
    return result;
}

int main() {
vector<int>nums = {1, 2, 4, 8, 9};
int k = 3;
int result = aggressiveCows(nums,k);
cout<<result<<endl;
return 0;
}


/////OPTIMAL

#include <bits/stdc++.h>
using namespace std;

int isPossible(int mid, vector<int>&nums, int k){
    int last = 0, count=1;
    for(int i=1;i<nums.size();i++){
        if(nums[i]-nums[last] >=mid){
            count++;
            last = i;
        }
    }
    if(count>=k) return true;
    return false;
}
int aggressiveCows(vector<int>&nums, int k){
    int n = nums.size();
    if(k <= 0 || k > n) return -1;
    if(k == 1) return 0;
    sort(nums.begin(), nums.end());

    int left=1, right=INT_MIN,mid;
    right = nums[n-1]-nums[0];
    while(left<right){
        mid = left+(right-left)/2;
        if(isPossible(mid, nums, k)){
            left = mid+1;
        }
        else right = mid-1;
        
    }
    return left;
}

int main() {
vector<int>nums = {1, 2, 4, 8, 9};
int k = 3;
int result = aggressiveCows(nums,k);
cout<<result<<endl;
return 0;
}

