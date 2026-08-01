class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }   
        int leftsum=0,rightsum=0;     
        for(int i=0;i<nums.size();i++){
            int pivot=nums[i];
            rightsum=total-pivot-leftsum;
            if(leftsum==rightsum){
                return i;
            }
            else
                leftsum+=nums[i];
        }
        return -1;
    }
};