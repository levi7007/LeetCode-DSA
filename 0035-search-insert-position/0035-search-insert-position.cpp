class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l=0;
        int j=0;
        int u=nums.size()-1;
        int m=0;
        while(l<=u){
            m=(l+u)/2;
            if(target<nums[m]){
                u=m-1;
            }
            else if(target>nums[m]){
                l=m+1;
            }
            else{
                return m; 
            }
        }
        return l;
    }
};