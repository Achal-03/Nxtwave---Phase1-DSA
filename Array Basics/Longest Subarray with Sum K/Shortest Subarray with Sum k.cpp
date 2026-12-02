#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
    int shortestSubarrayWithSumK(int arr[], int n, int k) {
        //Write your code here...
        long long sum = 0;
        int mini = INT_MAX;
        map<long long, int> mp;
        for(int i=0; i<n; i++){
            sum += arr[i];
            
            if(sum == k){
                mini = min(mini, i+1);
            }
            
            if(mp.find(sum-k) != mp.end()){
                int len = i - mp[sum-k];
                mini = min(mini, len);
            }
            
            mp[sum] = i;
        }
        if(mini == INT_MAX){
            return -1;
        }
        return mini;
    }
};
