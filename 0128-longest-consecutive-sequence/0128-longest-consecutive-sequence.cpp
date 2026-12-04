class Solution {
public:

         

    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();

        if(n==0)
        return 0;
        unordered_set<int>s;
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }

        int ans=1;
        for(auto  c : s){
            if(s.contains(c+1))
            continue;

           int count=1;
             while(s.contains(c-1)){
                count++;
                c=c-1;
             }
           

           ans=max(ans,count);
        }

        return ans;
    }
};

