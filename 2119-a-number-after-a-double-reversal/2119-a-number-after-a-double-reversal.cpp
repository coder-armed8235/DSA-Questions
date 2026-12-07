class Solution {
public:
    bool isSameAfterReversals(int num) {
        int rem=num%10;
        if(num>0 && rem==0)
          return false;

        return true;
    }
};