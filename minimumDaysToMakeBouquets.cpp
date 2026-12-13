//BRUTE FORCE

#include <bits/stdc++.h>
using namespace std;

int minDays(vector<int>&nums, int m, int k){
    int n = nums.size();
    if(m*k > n) return -1;
    vector<int> days = nums;
    sort(days.begin(), days.end());
    for(int i=0;i<n;i++){
    int count = 0, totalCount=0;
    for(int j=0;j<n;j++){
        if(nums[j]<=days[i]){
            count++;
            if(count>=k) {
                totalCount++;
                count=0;
            }
        }
        else {
            count=0;
        }

        if(totalCount>=m) return days[i];
    }    
    }

    return -1;
}

int main() {
vector<int>nums = {7,7,7,7,12,7,7};
int m = 2, k = 3;
int result = minDays(nums,m,k);
cout<<result<<endl;
return 0;
}


//OPTIMAL

class Solution {
public:
    bool isPossible(vector<int>&bloomDay, int mid, int n, int k, int m){
    int count=0, totalCount=0;
    for(int i=0;i<n;i++){
        if(bloomDay[i]<=mid){
            count++;
            if(count==k){
                totalCount++;
                count=0;
            }
        }
        else{
            count = 0;
        }
        if(totalCount>=m){
        return true;
        }
    }
    return false;
}

    int minDays(vector<int>& bloomDay, int m, int k) {
     int n = bloomDay.size();
    if(1LL * m * k > n) return -1;
    int left = INT_MAX, right = INT_MIN, mid;
    for(int i=0;i<n;i++){
        left = min(left,bloomDay[i]);
        right = max(right, bloomDay[i]);
    }

    while(left<right){
        mid = left+(right-left)/2;
        if(isPossible(bloomDay,mid,n,k,m)){
            right = mid;
        }
        else left = mid+1;
    }
    return left;
    }
};