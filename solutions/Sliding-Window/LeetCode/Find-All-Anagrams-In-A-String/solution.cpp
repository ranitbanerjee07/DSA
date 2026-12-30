
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        if (p.size() > s.size())
            return ans;

        vector<int> freqP(26, 0);
        vector<int> freqS(26, 0);

        int k = p.size();

        for (int i = 0; i < k; i++) {
            freqP[p[i] - 'a']++;
        }

        for (int i = 0; i < k; i++) {
            freqS[s[i] - 'a']++;
        }
        if (freqP == freqS) {
            ans.push_back(0);
        }
        for (int i = k; i < s.size(); i++) {
            freqS[s[i - k] - 'a']--;
            freqS[s[i] - 'a']++;
            if (freqP == freqS) {
                ans.push_back(i - k + 1);
            }
        }

        return ans;
    }
};
