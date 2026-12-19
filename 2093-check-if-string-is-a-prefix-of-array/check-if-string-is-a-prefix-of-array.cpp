class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string copy="";
        for(int i=0 ; i< words.size() ; i++){
            copy += words[i];
            if(copy == s){
                return true;
            }

        }
        return false;
        
    }
};