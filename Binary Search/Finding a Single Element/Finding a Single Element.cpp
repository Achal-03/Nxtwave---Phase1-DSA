#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int findSingleElement(int arr[], int n){
        //Write your code here...
        //brute force approach
        if(n==1){
            return arr[0];
        }
        if(arr[0] != arr[1]){
            return arr[0];
        }
        if(arr[n-2] != arr[n-1]){
            return arr[n-1];
        }
        // for(int i=1; i<n-1; i++){
        //     if(arr[i-1]!=arr[i] && arr[i] != arr[i+1]){
        //         return arr[i];
        //     }
        // }
        // return 0;
        
        //------------------------------------------------------------
        //optimized
        int low=0, high=n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid-1]!=arr[mid] && arr[mid]!=arr[mid+1]){
                return arr[mid];
            }
            else if((mid%2!=0 && arr[mid]==arr[mid-1]) || (mid%2==0 && arr[mid]==arr[mid+1])){
                low = mid+1;
            }
            else if((mid%2!=0 && arr[mid]==arr[mid+1]) || (mid%2==0 && arr[mid]==arr[mid-1])){
                high = mid-1;
            }
        }
        return 0;
    }
};
