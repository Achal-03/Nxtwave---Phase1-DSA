#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int maximum(int arr[], int n){
        int maxi = INT_MIN;
        for(int i=0; i<n; i++){
            if(arr[i] > maxi){
                maxi = arr[i];
            }
        }
        return maxi;
    }
    int check(int arr[], int n, int mid){
        long long sum = 0;
        for(int i=0; i<n; i++){
            if(arr[i]%mid != 0){
                sum += (arr[i]/mid) + 1;
            }
            else{
                sum += arr[i]/mid;
            }
        }
        return sum;
    }
    
    int minimumPositiveDivisor (int arr[], int n, int limit){
        //Write your code here...
        int low = 1, high = maximum(arr, n), ans = INT_MAX;
        while(low<=high){
            int mid = (low + high)/2;
            int total_sum = check(arr, n, mid);
            if(total_sum <= limit){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
};
