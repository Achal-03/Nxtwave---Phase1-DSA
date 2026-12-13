#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int arrayCeil(int arr[], int n, int k) {
        //Write your code here...
        int low=0, high=n-1, res=-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]>=k){
                high = mid-1;
                res = arr[mid];
            }
            else{
                low = mid+1;
            }
        }
        return res;
    }
    
    int arrayFloor(int arr[], int n, int k){
        //Write your code here...
        int low=0, high=n-1, res=-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid] <= k){
                low = mid+1;
                res = arr[mid];
            }
            else{
                high = mid-1;
            }
        }
        return res;
    }
};
