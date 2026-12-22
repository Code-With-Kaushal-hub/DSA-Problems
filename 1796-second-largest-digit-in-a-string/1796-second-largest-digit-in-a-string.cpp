class Solution {
public:
    int secondHighest(string s) {
        int secmx=INT_MIN;
        int mx=INT_MIN;
        for(char i:s){
            if(!isalpha(i)){
                int c=i-'0';
                if(mx<c){
                    secmx=mx;
                    mx=c;
                }
                else if(c != mx && secmx < c){
                    secmx=c;

                }
                cout<<mx;
               
            
            }
        }
        if(secmx!=INT_MIN){
            return secmx;
        }
        return -1;
        
    }
};