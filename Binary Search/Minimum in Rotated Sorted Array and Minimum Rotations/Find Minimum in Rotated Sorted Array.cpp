#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int minInArray(int arr[], int n){
        //Write your code here...
        int low=0, high=n-1;
        while(low<high){
            int mid = (low+high)/2;
            if(arr[mid]>arr[high]){
                low = mid+1;
            }
            else{
                high = mid;
            }
        }
        return arr[low];
    }
};
