
class TrieNode
    {
        public:
        TrieNode* child[26];
        bool isEndOfWord;
        
        TrieNode()
            {
                for(int i=0;i<26;i++)
                    child[i]=NULL;
                
                isEndOfWord=0;    
            }
    };
class Trie {
    TrieNode* root;
  public:

    Trie() {
        // implement Trie
        root=new TrieNode();
    }

    void insert(string &word) {
        // insert word into Trie
        
        TrieNode* node=root;
        
        for(char ch:word)
            {
                int idx=ch-'a';
                if(node->child[idx]==NULL)
                    {
                        node->child[idx]=new TrieNode();
                        node=node->child[idx];
                    }
                else
                    node=node->child[idx];
            }
        
        node->isEndOfWord=1;    
    }

    bool search(string &word) {
        // search word in the Trie
        TrieNode* node=root;
        
        for(char ch:word)
            {
                int idx=ch-'a';
                
                if(node->child[idx]==NULL)
                    return false;
                
                node=node->child[idx];    
            }
        
        return node->isEndOfWord;    
    }

     bool isEmpty(TrieNode* node)
        {
            for(int i=0;i<26;i++)
                {
                    if(node->children[i])
                        return false;
                }
            return true;    
        }
    bool deletetion(TrieNode* node,string &word,int depth)
        {
            
            //Base case...
            if(depth==word.size())
                {
                    if(node->isEndOfWord==0)
                        return false;
                    
                    node->isEndOfWord=0;
                    
                    return isEmpty(node);
                }
            
            int idx=word[depth]-'a';    
            
            //Charecter does't Exist   
            if(node->children[idx]==NULL)
                return false;
            
            //charecter does Exist
            
            bool ShouldDeleteNode=deletetion(node->children[idx],word,depth+1);
            
            if(ShouldDeleteNode)
                {
                    delete node->children[idx];
                    
                    node->children[idx]=NULL;
                    
                    return !node->isEndOfWord && isEmpty(node);
                }
                
            
            return false;    
                
        }
    void deleteKey(TrieNode* root, const string& key) {
        // code here
        
        string str=key;
        
        deletetion(root,str,0);
        
    }

    bool isPrefix(string &word) {
        // search prefix word in the Trie
        
        TrieNode* node=root;
        
        for(char ch:word)
            {
                int idx=ch-'a';
                
                if(node->child[idx]==NULL)
                    return false;
                
                node=node->child[idx];    
            }
        
        return true;    
    }
};
