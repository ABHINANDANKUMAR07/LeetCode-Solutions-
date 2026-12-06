class Solution {
public:
    bool canJump(vector<int>& nums) {
        
        int N=nums.size();

        vector<bool>dp(N,0);

        dp[N-1]=1;

        for(int idx=N-2;idx>=0;idx--)
            {
                bool reach=0;

                for(int i=1;i<=nums[idx];i++)
                    {
                        if(idx+i>=N)continue;

                        reach=reach||dp[idx+i];
                    }
                dp[idx]=reach;    
            }

        return dp[0];    

        
    }
};