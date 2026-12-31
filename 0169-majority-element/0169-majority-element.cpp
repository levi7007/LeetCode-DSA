class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count=0;
        int set=0;
        for(int i=0;i<nums.size();i++){
            if(count==0){
                set=nums[i];
            }
            if(set==nums[i]){
                count++;
            }
            else{
                count--;
            }
    }
    return set;
    }
};