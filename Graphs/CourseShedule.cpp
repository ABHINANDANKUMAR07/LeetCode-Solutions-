class Solution {
public:
    bool isCycle(vector<int>adj[],int node,vector<bool>&visited,vector<bool>&path)
        {
            visited[node]=1;
            path[node]=1;

            for(int i=0;i<adj[node].size();i++)
                {
                    if(!visited[adj[node][i]] &&!path[adj[node][i]] && isCycle(adj,adj[node][i],visited,path))
                        return true;

                    //    
                    if(path[adj[node][i]])
                        return true;

                    //Avoid Extra call...
                    if(visited[adj[node][i]])
                        continue;       

                }
            path[node]=0;
            return false;
        }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<int>adj[numCourses];

        for(int i=0;i<prerequisites.size();i++)
            {
                adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
            }
        //Cycle detection in derected Graph...
        //explore path using DFS
        vector<bool>visited(numCourses,0);
        vector<bool>path(numCourses,0); 

        for(int i=0;i<numCourses;i++)
            {
                if(!visited[i])
                    {
                        if(isCycle(adj,i,visited,path))
                            return false;
                    }
            } 

        return true;
    }
};