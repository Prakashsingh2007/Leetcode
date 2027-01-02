class Solution {
public:
    int mySqrt(int x) {
        int low =1,high = x;
        int ans =0;
        while(low<=high){
            long long  mid =low + (high - low) / 2;
            long long  mid_sqr = mid * mid;
            if(mid_sqr>x)high = mid -1;
            else{
                ans = mid;
                low = mid+1;
            }
        }
        return ans;
    }
};