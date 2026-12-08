#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
    int countSubarraysWithBoundedMax(vector<int>& arr, int minBound, int maxBound) {
        //Write your code here...
        int n = arr.size();
        int total_pairs = 0;
        for(int i=0; i<n; i++){
            bool flag = true;
            for(int j=i; j<n; j++){
                for(int k=i; k<=j; k++){
                    if(arr[k]<minBound || arr[k]>maxBound){
                        flag = false;
                        break;
                    }
                }
                if(flag == true){
                    total_pairs++;
                }
            }
        }
        return total_pairs;
    }
};
