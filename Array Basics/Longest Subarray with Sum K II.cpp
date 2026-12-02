#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int longestSubarrayWithSumK(int arr[], int n, int k){
        //Write your code here...
        long long sum = 0;
        int maxi = 0;
        map<long long, int> mp;
        for(int i=0; i<n; i++){
            sum += arr[i];
            
            if(sum == k){
                maxi = i+1;
            }
            
            if(mp.find(sum-k) != mp.end()){
                int len = i-mp[sum-k];
                maxi = max(maxi, len);
            }
            
            if(mp.find(sum) == mp.end()){
                mp[sum] = i;
            }
        }
        return maxi;
    }
};
