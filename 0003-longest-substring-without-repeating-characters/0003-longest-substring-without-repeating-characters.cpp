class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>p;
        int l=0;
        int mx=0;
        for(int i=0;i<s.size();i++){
            if(p.find(s[i])!=p.end()){
                mx=max(mx,(int)p.size());
                while(s[l]!=s[i]){
                    
                    p.erase(s[l]);
                    l++;
                }
                p.erase(s[l]);
                l++;
               
            }
            
            p.insert(s[i]);
                
            
        }
         mx=max(mx,(int)p.size());
        return mx;
        
    }
};