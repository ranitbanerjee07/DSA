class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        /* int hash[256];
        //initial all char as not seen
        fill(hash, hash+256, -1);
        int l=0;
        int r=0;
        int maxlen=0;

        while(r<s.size()){
            //char already exits inside current window
            if(hash[s[r]]!= -1){
                if(hash[s[r]]>=l){
                    l=hash[s[r]]+1;
                }
            }
            //store the latest index of the char
            hash[s[r]] = r;

            //calculate current window
            int len = r-l+1;
            maxlen = max(maxlen, len);
            r++;
        } 
        return maxlen; */

        unordered_set<char> st;
        int l=0;
        int maxL=0;

        for(int r=0;r<s.size();r++){
            while(st.count(s[r])){
                st.erase(s[l]);
                l++;
            }
            st.insert(s[r]);
            int len=r-l+1;
            maxL=max(maxL, len);
        }
        return maxL;
    }
};