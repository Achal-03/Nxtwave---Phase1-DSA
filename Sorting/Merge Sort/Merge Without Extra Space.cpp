#include <bits/stdc++.h>
using namespace std;

class solution {
public:
    void merge(long arr1[], long arr2[], int n, int m) {
        //Write your code here...
        int i=0, j=0, k=0;
        int merged[n+m];
        while(i<n && j<m){
            if(arr1[i]<arr2[j]){
                merged[k] = arr1[i];
                i++;
            }
            else{
                merged[k] = arr2[j];
                j++;
            }
            k++;
        }
        while(i<n){
            merged[k] = arr1[i];
            i++;
            k++;
        }
        while(j<m){
            merged[k]  = arr2[j];
            j++;
            k++;
        }
        int c=0;
        j=0;
        for(int i=0; i<n+m; i++){
            if(c<n){
                arr1[c] = merged[i];
                c++;
            }
            else{
                arr2[j] = merged[i];
                j++;
            }
        }
    }
};
