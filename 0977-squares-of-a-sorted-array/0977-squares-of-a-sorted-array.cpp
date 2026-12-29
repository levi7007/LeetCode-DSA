class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int k=0;
        int c=0;
        for(int i=0;i<nums.size();i++){
            nums[k]=nums[i]*nums[i];
            k++;
        }
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<nums.size()-1;j++){
                if(nums[j]>=nums[j+1]){
                    c=nums[j];
                    nums[j]=nums[j+1];
                    nums[j+1]=c;
                }
            }
        }
        return nums;
    }
};