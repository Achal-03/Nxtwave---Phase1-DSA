#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int maxConsecutiveOnes(int arr[], int n){
        //Write your code here...
        int count = 0;
        int temp = 0;
        for(int i=0; i<n; i++){
            if(arr[i]==1){
                temp++;
            }
            else{
                count = max(count, temp);
                temp = 0;
            }
        }
        return max(count, temp);
    }
};
