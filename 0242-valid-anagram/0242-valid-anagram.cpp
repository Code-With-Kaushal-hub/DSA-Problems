class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int>mp;
        for(char i:s){
            mp[i]++;
        }
        for(char i:t){
            if(mp.find(i)==mp.end()){
                return false;
            }
            mp[i]--;
            if(mp[i]==0){
                mp.erase(i);
            }
        }
        if(mp.size()!=0){
            return false;
        }
        return true;
    }
};