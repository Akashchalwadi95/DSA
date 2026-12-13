//BRUTE FORCE

#include <bits/stdc++.h>
using namespace std;

int smallestDivisor(vector<int>&nums, int threshold){
    int n = nums.size();
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        maxi = max(maxi, nums[i]);
    }
    for(int i=1;i<=maxi;i++){
        int sum=0;
        for(int j=0;j<n;j++){
        sum = sum + (nums[j]+i-1)/i;
        }
         if(sum<=threshold) return i;
    }
   
    return 0;
}

int main() {
vector<int>nums = {44,22,33,11,1};
int threshold = 5;
int result = smallestDivisor(nums,threshold);
cout<<result<<endl;
return 0;
}


//OPTIMAL

#include <bits/stdc++.h>
using namespace std;

int smallestDivisor(vector<int>&nums, int threshold){
    int n = nums.size();
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        maxi = max(maxi, nums[i]);
    }
    int left = 1, right = maxi, mid;
    while(left<right){
        mid = left+(right-left)/2;
        int sum = 0;
        for(int i=0;i<n;i++){
            sum = sum + (nums[i]+mid-1)/mid;
        }
        if(sum<=threshold){
                right = mid;
            }
            else left = mid+1;
    }
   
    return left;
}

int main() {
vector<int>nums = {1,2,5,9};
int threshold = 6;
int result = smallestDivisor(nums,threshold);
cout<<result<<endl;
return 0;
}