#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    bool searchRotatedSorted(int arr[], int n, int k){
        //Write your code here...
        int low=0, high=n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]==k){
                return 1;
            }
            else if(arr[low] == arr[mid] && arr[mid] == arr[high]){
                low++;
                high--;
            }
            else if(arr[low]<=arr[mid]){
                if(arr[low]<=k && k<=arr[mid]){
                    high = mid-1;
                }
                else{
                    low = mid+1;
                }
            }
            else if(arr[mid]<=arr[high]){
                if(arr[mid]<=k && k<=arr[high]){
                    low = mid+1;
                }
                else{
                    high = mid-1;
                }
            }
        }
        return 0;
    }
};
