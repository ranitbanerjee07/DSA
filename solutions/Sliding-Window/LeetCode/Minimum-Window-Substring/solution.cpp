
class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> mp;

        for(int i = 0; i < t.size(); i++) {
            mp[t[i]]++;
        }

        int l = 0;
        int required = t.size();

        int minLen = INT_MAX;
        int start = 0;

        for(int r = 0; r < s.size(); r++) {

            if(mp[s[r]] > 0) {
                required--;
            }

            mp[s[r]]--;

            while(required == 0) {
                int len = r - l + 1;

                if(len < minLen) {
                    minLen = len;
                    start = l;
                }

                mp[s[l]]++;

                if(mp[s[l]] > 0) {
                    required++;
                }

                l++;
            }
        }

        if(minLen == INT_MAX) {
            return "";
        }

        return s.substr(start, minLen);
    }
};
