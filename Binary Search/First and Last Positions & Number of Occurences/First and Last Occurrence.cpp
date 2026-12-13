#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int firstOccurrence(int arr[], int n, int k) {
        //Write your code here...
        int low=0, high=n-1, ans=-1;
        while(low<=high){
            int mid = (low+high) / 2;
            if(arr[mid]>=k){
                high = mid-1;
                if(arr[mid]==k){
                    ans = mid;
                }
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
    
    int lastOccurrence(int arr[], int n, int k) {
        //Write your code here...
        int low=0, high=n-1, ans=-1;
        while(low<=high){
            int mid = (low+high) / 2;
            if(arr[mid]<=k){
                low = mid+1;
                if(arr[mid]==k){
                    ans = mid;
                }
            }
            else{
                high = mid-1;
            }
        }
        return ans;
    }
};
