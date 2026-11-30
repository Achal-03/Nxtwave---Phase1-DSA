#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
    vector<int> getCommonElements(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        //Write your code here...
        int i=0, j=0, k=0;
        vector<int> v;
        while(i<nums1.size() && j<nums2.size() && k<nums3.size()){
            if(nums1[i] == nums2[j] && nums2[j] == nums3[k]){
                v.push_back(nums1[i]);
                i++;
                j++;
                k++;
            }
            else{
                int min_ele = min(nums1[i], min(nums2[j], nums3[k]));
                if(nums1[i] == min_ele){
                    i++;
                }
                else if(nums2[j] == min_ele){
                    j++;
                }
                else{
                    k++;
                }
            }
        }
        return v;
    }
};
