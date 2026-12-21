#include<bits/stdc++.h>
using namespace std;

class solution{
public:
    int check(int n, int m, int mid){
        long long ans = 1;
        for(int i=0; i<n; i++){
            ans *= mid;
            if(ans>m){
                return 1;
            }
        }
        return ans==m ? 0 : -1;
    }

    int findNthrootofM (int n, int m){
        //Write your code here...
        int low=0, high=m;
        while(low<=high){
            int mid = (low+high)/2;
            int c = check(n, m, mid);
            
            if(c==0){
                return mid;
            }
            else if(c > 0){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return -1;
    }
}; 
