#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int maxEle(int arr[], int n){
        int maxi = INT_MIN;
        for(int i=0; i<n; i++){
            if(arr[i]>maxi){
                maxi = arr[i];
            }
        }
        return maxi;
    }
    
    int check(int arr[], int n, int speed){
        int sum=0;
        for(int i=0; i<n; i++){
            if(arr[i]%speed!=0){
                sum += ((arr[i]/speed) + 1);
            }
            else{
                sum += (arr[i]/speed);
            }
        }
        return sum;
    }
    
    int minimumBananas(int arr[], int n, int h)
    {
        //Write your code here...
        int low=1, high=maxEle(arr, n), ans=-1;
        while(low<=high){
            int mid = (low+high)/2;
            int total_hours = check(arr, n, mid);
            if(total_hours <= h){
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
