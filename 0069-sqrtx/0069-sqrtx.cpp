class Solution {
public:
    int mySqrt(int x) {
        long mid=0;
            while(mid*mid<=x){
                mid++;
            }
        
        return mid-1;
    }
};