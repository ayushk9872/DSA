class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0 ; i< s.length() ; i++){
            if(i%2==0){
                continue;
            }
            else{
                s[i]=s[i-1]+(s[i]-'0');
            }
        }
        return s;
        
    }
};