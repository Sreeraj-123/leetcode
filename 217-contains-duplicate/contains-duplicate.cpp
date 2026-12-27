class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> ans;
        for(int i=0;i<nums.size();i++){
            if(ans.count(nums[i])==1){
                return true;
            }
            ans.insert(nums[i]);
        }
        return false;
    }
};