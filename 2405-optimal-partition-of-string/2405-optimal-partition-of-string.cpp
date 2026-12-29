class Solution {
public:
    int partitionString(string s) {
        int cnt=0;
        unordered_map<int,int>mp;
        for(int i=0;i<s.size();i++){

            if(mp.find(s[i]) != mp.end()){
                   mp.clear();
                cnt++;
               mp[s[i]]++;
            }
            else{
                mp[s[i]]++;
            }
        }
        return cnt+1;
    }
};