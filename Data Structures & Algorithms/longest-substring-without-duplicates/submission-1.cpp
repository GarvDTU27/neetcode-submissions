class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> freq ;
        int l,r = 0;
        int len = 0;

        while(r < s.size()){
            freq[s[r]]++ ;
            while(freq[s[r]] > 1){
                freq[s[l]]-- ;
                l++ ;
            }

            len = max(len, r-l+1);
            r++ ;
        }

        return len ;
    }
};
