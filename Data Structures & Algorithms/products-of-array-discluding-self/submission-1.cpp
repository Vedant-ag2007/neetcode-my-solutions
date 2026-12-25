class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n,1);
        vector<int> preff (n,1);
        vector<int> suffix(n,1);
        preff [0]=1;
        suffix[n-1]=1;

        for(int i=1 ; i<n ; i++){
            preff [i] = preff[i-1]*nums[i-1];
        }

        for(int j=n-2 ; j>=0 ; j--){
            suffix[j] = suffix[j+1]*nums[j+1];
        }

        for(int res=0 ; res<n ; res++){
            ans[res] = preff [res]*suffix[res];
        }
        return ans;
    }
};
