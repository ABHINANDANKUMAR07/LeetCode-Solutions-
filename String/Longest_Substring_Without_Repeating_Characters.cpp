class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int first=0,second=0,len=0,N=s.size();
        vector<bool>count(256,0);
        while(second<N)
            {
                while(count[s[second]])
                    {
                        count[s[first]]=0;
                        first++;
                    }
                len=max(len,second-first+1);
                count[s[second]]=1;
                second++;
            } 
        return len;    
    }
};