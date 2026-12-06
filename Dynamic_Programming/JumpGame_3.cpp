class Solution {
public:

    bool CanReach(int idx,int N,vector<int>&nums,vector<bool>&visited)
        {
            if(idx>=N||idx<0)return 0;

            if(nums[idx]==0)return 1;

            if(visited[idx])return 0;

            visited[idx]=1;

            

            return CanReach(idx-nums[idx],N,nums,visited)||CanReach(idx+nums[idx],N,nums,visited);
        }
    bool canReach(vector<int>& arr, int start) {

        
        vector<bool>visited(arr.size(),0);

        return CanReach(start,arr.size(),arr,visited);
        
    }
};