#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int upperBound(int arr[], int n, int x) {
        //Write your code here...
        int ans=n;
        int low=0, high=n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]>x){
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
