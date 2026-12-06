class Solution {
public:
    int jump(vector<int>& nums) {

        int N=nums.size();
        
        vector<long long>dp(N,0);

        for(int i=0;i<N-1;i++)
        if(nums[i]==0)dp[i]=INT_MAX;

        for(int idx=N-2;idx>=0;idx--)
            {
                if(dp[idx]==INT_MAX)continue;

                long long  minJump=INT_MAX;
                for(int i=1;i<=nums[idx];i++)
                    {
                        if(idx+i>=N)
                            continue;
                        minJump=min(minJump,dp[idx+i]); 

                    }    
                dp[idx]=1+minJump;             
            }

        return dp[0];      
    }
};