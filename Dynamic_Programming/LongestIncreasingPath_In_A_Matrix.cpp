class Solution {
public:
    int row[4]={-1,1,0,0};
    int col[4]={0,0,1,-1};
    int m,n;
    bool valid(int i,int j)
        {
            return i>=0 && i<m && j>=0 && j<n;
        }

    void DFS(int i,int j,vector<vector<int>>& matrix,vector<vector<int>>&path)  
        {
            path[i][j]=1;
            for(int k=0;k<4;k++)
                {
                    
                        if(valid(i+row[k],j+col[k]) && matrix[i][j]<matrix[i+row[k]][j+col[k]])
                        {
                            if(path[i+row[k]][j+col[k]]==0)
                           DFS(i+row[k],j+col[k],matrix,path);
                           path[i][j]=max(path[i][j],1+path[i+row[k]][j+col[k]]);
                        }   
                    
                       
                }
        }  
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        
        m=matrix.size(),n=matrix[0].size();

        vector<vector<int>>path(m,vector<int>(n,0));

        int total=0;

        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
                {
                    if(path[i][j]==0)
                        DFS(i,j,matrix,path);

                    total=max(total,path[i][j]);    
                }
        }

        return total;
    }
};