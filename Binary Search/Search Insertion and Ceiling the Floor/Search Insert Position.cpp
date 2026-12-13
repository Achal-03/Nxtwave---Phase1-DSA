#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int searchInsertPosition(int arr[], int n, int k) {
        //Write your code here...
        int low=0, high=n-1, ans=n;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]>=k){
                high = mid-1;
                ans = mid;
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
};
