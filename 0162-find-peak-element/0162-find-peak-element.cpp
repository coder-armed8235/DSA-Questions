class Solution {
public:
//    i
// [1,2,1,3,5,6,4]

    int findPeakElement(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return 0;
        }
        for(int i=0;i<n;i++){
           
           if(i==0 || i==n-1){
             if(i==0 && nums[i]>nums[i+1]){
                return i;
             }

             if(i==n-1 && nums[i]>nums[i-1])
               return i;
           }
           else{
              if(nums[i]>nums[i-1] && nums[i]>nums[i+1]){
                return i;
              }
           }
        }

        return -1;
    }
};