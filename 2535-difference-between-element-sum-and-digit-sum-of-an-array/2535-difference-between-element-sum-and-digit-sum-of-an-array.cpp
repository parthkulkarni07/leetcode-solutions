class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum=0;
        int digit_sum=0;
        for(int i=0;i<nums.size();i++){
            int n=nums[i];
            sum+=n;
            while(n>0){
                int digit=n%10;
                digit_sum+=digit;
                n=n/10;
            }
        }
        return sum-digit_sum;
    }
};