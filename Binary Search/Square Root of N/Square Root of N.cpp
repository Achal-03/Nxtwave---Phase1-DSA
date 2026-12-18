#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int findSqrtOfN(int n){
        //Write your code here...
        int low=0, high=n, ans=-1;
        while(low<=high){
            long long mid = (low+high)/2;
            if(mid*mid == n){
                return mid;
            }
            else if(mid*mid < n){
                low = mid+1;
                ans = mid;
            }
            else{
                high = mid-1;
            }
        }
        return ans;
    }
};
