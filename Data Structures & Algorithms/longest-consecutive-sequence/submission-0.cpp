class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest=1;
        if(nums.size()==0) return 0;
        unordered_set<int> mp;
        for(int i=0 ; i<nums.size() ; i++){
            mp.insert(nums[i]);
        }
        for(auto x : mp){
            if(mp.find(x-1) == mp.end()){
                int count=1;
                int og = x;
                while(mp.find(x+1) != mp.end()){
                    x = x+1;
                    count = count+1;
                }
                longest = max(count,longest);
            }
        }
        return longest;
    }
};
