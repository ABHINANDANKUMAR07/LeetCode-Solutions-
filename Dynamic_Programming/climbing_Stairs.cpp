class Solution {
public:
    int climbStairs(int n) {
        int st=0,end=1,ans=0;
        for(int i=0;i<n;i++)
            {
                ans=st+end;
                st=end;
                end=ans;
            }
        return ans;;
        
    }
};