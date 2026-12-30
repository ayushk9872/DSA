class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> distinct;
        for(int i=0 ; i<arr.size() ; i++){
            int count=0;
            for(int j=0 ; j<arr.size() ; j++){
                if(arr[i] == arr[j]){
                    count++;
                }

            }
            if(count==1){
                distinct.push_back(arr[i]);
            }

        }
        if(distinct.size()<k){
            return "";
        }
        return distinct[k-1];
        
    }
};