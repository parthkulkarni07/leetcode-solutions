class Solution {
public:
    int subtractProductAndSum(int n) {
        int product=1;
        int sum=0;
        int result;
        while(n>0){
            int digit=n%10;
            product=product*digit;
            sum=sum+digit;
            n=n/10;
        }
        return product-sum; 
    }
};