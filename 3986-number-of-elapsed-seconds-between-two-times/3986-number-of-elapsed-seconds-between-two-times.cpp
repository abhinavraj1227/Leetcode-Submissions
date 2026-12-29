
class Solution {
private:
    int calcu(string s) {
        int hour = (s[0] - '0') * 10 + (s[1] - '0');
        int minute = (s[3] - '0') * 10 + (s[4] - '0');
        int second = (s[6] - '0') * 10 + (s[7] - '0');

        return hour * 3600 + minute * 60 + second;
    }

public:
    int secondsBetweenTimes(string startTime, string endTime) {
        int x = calcu(startTime);
        int y = calcu(endTime);

        return y - x;
    }
};
