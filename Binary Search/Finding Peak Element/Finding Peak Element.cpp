#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int findPeakElement(int arr[], int n) {
        //Write your code here..
        if(arr[0]>arr[1]){
            return 0;
        }
        if(arr[n-1]>arr[n-2]){
            return n-1;
        }
        //brute force approach
        // for(int i=1; i<n-1; i++){
        //     if(arr[i]>arr[i-1] && arr[i]>arr[i+1]){
        //         return i;
        //     }
        // }
        
        //---------------------------
        
        //optimized approach
        int low=0, high=n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
                return mid;
            }
            else if(arr[mid]>arr[mid+1]){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
    }
};
