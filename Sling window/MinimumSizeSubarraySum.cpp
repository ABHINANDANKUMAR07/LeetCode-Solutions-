class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        
        int minLength=INT_MAX;
        int st=0,end=0,sum=0;

        while(end<nums.size())
            {
                sum+=nums[end];

                while(sum>=target)
                    {
                       minLength=min(minLength,end-st+1);
                       sum=sum-nums[st];
                       st++; 
                    }
                end++;    
            }
            
        if(minLength==INT_MAX)return 0;    
        return minLength;    
    }
};