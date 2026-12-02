#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int longestSubarrayWithSumK(int arr[], int n, int k){
        //Write your code here
        // int max_length = 0;
        // for(int i=0; i<n; i++){
        //     int current_sum = 0;
        //     for(int j=i; j<n; j++){
        //         current_sum += arr[j];
        //         if(current_sum == k){
        //             max_length = max(max_length, j-i+1);
        //         }
        //     }
        // }
        // return max_length;
        long long sum=0;
        int maxi=0;
        map<long long, int> mp;
        for(int i=0; i<n; i++){
             sum += arr[i];
             
             //check if sum is equal to k
             if(sum == k){
                 maxi = i+1;
             }
             
             //if sum-k is present in the map, pick the maximum length of with sum k and update maxi
             if(mp.find(sum-k) != mp.end()){
                 int len = i - mp[sum-k];
                 maxi = max(maxi, len);
             }
             
             //Add prefix sum to the map. If multiple elements have same prefix sum then consider the left most value
             if(mp.find(sum) == mp.end()){
                 mp[sum] = i;
             }
        }
        return maxi;
    }
};
