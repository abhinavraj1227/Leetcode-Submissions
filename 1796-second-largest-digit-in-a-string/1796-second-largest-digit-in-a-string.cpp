class Solution {
public:
    int secondHighest(string s) {
        vector<int> temp;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] >= '0' && s[i] <= '9') {
                temp.push_back(s[i] - '0');
            }
        }

        map<int,int> mp;

        for(int i = 0; i < temp.size(); i++) {
            mp[temp[i]]++;
        }

        if(mp.size() <= 1) return -1;

        auto it = mp.end();
        it--;
        it--;

        return it->first;
    }
};