class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int pivot=nums[i];
            int leftsum=0,rightsum=0;
            for(int j=0;j<nums.size();j++){
                if(j==i){
                    continue;
                }
                else if(j<i){
                    leftsum+=nums[j];
                }
                else if(j>i){
                    rightsum+=nums[j];
                }
            }
            if(leftsum==rightsum){
                return i;
            }
        }        
        return -1;
    }
};