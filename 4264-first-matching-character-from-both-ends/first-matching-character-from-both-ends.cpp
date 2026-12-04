class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans=INT_MAX;
        int n=s.length();
        for(int i=0 ;i < n ; i++){
            if(s[i]==s[n-i-1]){
                ans=min(ans,i);
            }
        }
        if(ans==INT_MAX){
            return -1;
        }
        return ans;
        
    }
};