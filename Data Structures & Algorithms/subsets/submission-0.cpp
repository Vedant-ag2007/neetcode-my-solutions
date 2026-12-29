class Solution {
public: 
    void sub(vector<int>& arr,vector<vector<int>>& result , vector<int>& ans , int i){
        if(i==arr.size()){
            result.push_back(ans);
            return;
        }
        //include
        ans.push_back(arr[i]);
        sub(arr,result,ans,i+1);
        //exclude
        ans.pop_back();
        sub(arr,result,ans,i+1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> res;
        sub(nums,res,ans,0);
        return res;
    }
};
