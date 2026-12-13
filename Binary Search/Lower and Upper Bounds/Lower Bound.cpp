#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int lowerBound(int arr[], int n, int x) {
        //Write your code here...
        int ans=n;
        int low=0, high=n-1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]>=x){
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
