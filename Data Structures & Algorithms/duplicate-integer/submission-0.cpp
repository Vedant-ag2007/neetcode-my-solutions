class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> yo;
        for(int i=0 ; i<nums.size() ; i++){
            if(yo.find(nums[i]) != yo.end()){
                return true;
            }
            yo.insert(nums[i]);
        }
        return false;
    }
};