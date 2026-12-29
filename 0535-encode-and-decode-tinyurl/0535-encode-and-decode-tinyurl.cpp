
class Solution {
public:
    unordered_map<string, string> mp;
    int cnt = 0;

    string encode(string longUrl) {
        string shortUrl = "http://tinyurl.com/" + to_string(cnt);

        mp[shortUrl] = longUrl;

        cnt++;

        return shortUrl;
    }

    string decode(string shortUrl) {
        return mp[shortUrl];
    }
};

