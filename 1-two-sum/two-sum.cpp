class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            int secNo=target-nums[i];
            if(mp.find(secNo)!=mp.end() && mp[secNo]!=i){
                return {i,mp[secNo]};
            }
            mp[nums[i]]=i;
        }
        return {};
        
    }
};