class Solution {
public:
// x=1  %10  123%10  = rem=1
// x=/10   0
// ans=32
// // ans*10+rem =30+2  320+1= 321 
// O(2^31-1)  O(1) 32 bits
    int reverse(int x) {
        int ans=0;
        while(x){
            int rem=x%10;
            x/=10;

            if((ans>INT_MAX/10 || ans<INT_MIN/10))
            return 0;
            ans=ans*10+rem;
        }

        return ans;
    }
};