class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb(101,0);
        for(int i=0 ; i< bulbs.size() ; i++){
            bulb[bulbs[i]]++;
        }
        vector<int> ans;
        for(int j=1 ;j<bulb.size();j++){
            if(bulb[j]>=1 && bulb[j]%2!=0){
                ans.push_back(j);

            }
        }
        return ans;
        
    }
};