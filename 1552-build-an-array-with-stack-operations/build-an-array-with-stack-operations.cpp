class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        int i=1;
        int j=0;
        while(i <= target[target.size()-1] && j<target.size()){
            if(target[j]!=i){
                ans.push_back("Push");
                ans.push_back("Pop");
                i++;
                

            }else{
                ans.push_back("Push");
                i++;
                j++;
            }
        }
        return ans;
    }
};