class Solution {
public:
    int maxVowels(string s, int k) {
        if(k>s.size()){
            return 0;
        }
        set<char>p={'a','e','i','o','u'};
        int l=0;
        int c=0;
        for(int i=0;i<k;i++){
            if(p.find(s[i])!=p.end()){
                c++;
            }
            
        }
        int mx=c;
        for(int i=k;i<s.size();i++){
            if(p.find(s[i])!=p.end()){
                c++;
                
            }
            if(p.find(s[l])!=p.end()){
                c--;
            }
            l++;
            mx=max(mx,c);
        }
        return mx;

    }
};