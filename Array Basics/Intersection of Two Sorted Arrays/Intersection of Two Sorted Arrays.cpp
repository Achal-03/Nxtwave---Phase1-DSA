#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    vector<int> intersectionSortedArrays(vector<int> a, vector<int> b){
        //Write your code here...
        vector<int> v;
        int m = a.size();
        int n = b.size();
        int i=0, j=0, k=0;
        while(i<m && j<n){
            if(a[i]==b[j]){
                v.push_back(a[i]);
                i++;
                j++;
                k++;
            }
            else if(a[i] <= b[j]){
                i++;
            }
            else{
                j++;
            }
        }
        return v;
    }
};
