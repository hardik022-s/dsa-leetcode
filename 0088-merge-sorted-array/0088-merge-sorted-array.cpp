class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int>temp;
        for(int i= 0; i<m; i++){
            temp.push_back(nums1[i]);
        }
        for(int j=0;j<n; j++){
            temp.push_back(nums2[j]);
        }
        int sz = temp.size();
        for(int k = 0;k<sz; k++){
            for(int z = 0; z < sz-k-1; z++){
                if(temp[z]>temp[z+1]){
                    swap(temp[z],temp[z+1]);
                }
            }
        }
        nums1 = temp;
    }
};