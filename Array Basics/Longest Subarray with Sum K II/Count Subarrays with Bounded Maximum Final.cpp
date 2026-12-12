#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
    int countSubarraysWithBoundedMax(vector<int>& arr, int minBound, int maxBound) {
        //Write your code here...
        int n = arr.size();
        // int total_pairs = 0;
        // for(int i=0; i<n; i++){
        //     bool flag = true;
        //     for(int j=i; j<n; j++){
        //         for(int k=i; k<=j; k++){
        //             if(arr[k]<minBound || arr[k]>maxBound){
        //                 flag = false;
        //                 break;
        //             }
        //         }
        //         if(flag == true){
        //             total_pairs++;
        //         }
        //     }
        // }
        // return total_pairs;
        // int count=0, len=0;
        // for(int x: arr){
        //     if(x>=minBound && x<=maxBound){
        //         len++;
        //         count += len;
        //     }
        //     else{
        //         len=0;
        //     }
        // }
        // return count;
        int left=0, prev=0, ans=0;
        for(int right=0; right<n; right++){
            if(arr[right]>maxBound){
                prev=0;
                left = right+1;
            }
            else if(minBound<=arr[right] && maxBound>=arr[right]){
                prev = right-left+1;
            }
            ans += prev;
        }
        return ans;
    }
};
