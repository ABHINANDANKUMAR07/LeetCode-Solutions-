class MyDSU {
    // define your DSU

  public:
  vector<int>parent;
    MyDSU(int n) {
        // code here
       
        
        for(int i=0;i<n;i++)
        {
            parent.push_back(i);
        }
        
    }

    int find(int x) {
        // code here
        
        if(parent[x]==x)return x;
        
        return parent[x]=find(parent[x]);
    }

        
    void unionSet(int x, int y) {
        // code here
        
        int px=find(x);
        int py=find(y);
        
        parent[px]=parent[py];
    }
};