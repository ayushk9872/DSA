
class Solution {
public:
    int secondHighest(string s) {
        set<int> mySet;

        for(int i = 0; i < s.length(); i++) {
            if(isdigit(s[i])) {
                mySet.insert(s[i] - '0');
            }
        }

        if(mySet.size() < 2) {
            return -1;
        }

        auto it = std::next(mySet.rbegin());

        return *it;
    }
};
