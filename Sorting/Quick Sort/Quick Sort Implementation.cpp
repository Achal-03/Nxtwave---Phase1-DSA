#include <bits/stdc++.h>
using namespace std;

class solution{
    public:
    int partition(int arr[], int low, int high){
        int i = low;
        int j = high;
        while(i<j){
            while(arr[i]<=arr[low] && i<=high-1){
                i++;
            }
            while(arr[j]>arr[low] && j>low){
                j--;
            }
            if(i<j){
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[low], arr[j]);
        return j;
    }
    
    void quickSortWithLowHigh(int arr[], int low, int high){
        if(low<high){
            int j = partition(arr, low, high);
            quickSortWithLowHigh(arr, low, j-1);
            quickSortWithLowHigh(arr, j+1, high);
        }
    }
    
    void quickSort(int arr[], int n){
         //Write your code here...
         quickSortWithLowHigh(arr, 0, n-1);
    }
};
