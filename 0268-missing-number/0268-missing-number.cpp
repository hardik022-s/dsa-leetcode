class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int count = 0;
        for(int i=0; i<nums.size();i++){
            count++;
        }
        int num=0;
        while(num <= count){
            bool found = false;
            
            for (int j=0; j<count; j++){
                if(nums[j] == num){
                    found = true;
                    break;
                }
            }
            if (!found){
                return num;
            }
            num++;
        }
        return -1;
    }
};