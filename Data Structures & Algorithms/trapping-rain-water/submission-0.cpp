class Solution {
public:
    int trap(vector<int>& height) {
        int l=0;
        int r=height.size()-1;
        int water=0;
        int leftmax=0;
        int rightmax=0;
        while(l<r){
            leftmax = max(height[l],leftmax);
            rightmax = max(height[r],rightmax);

            if(leftmax < rightmax){
                water += min(leftmax,rightmax)-height[l];
                l++;
            }
            else{
                water += min(leftmax,rightmax)-height[r];
                r--;
            }

        }
        return water;
    }
};
