class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> freq ;
        int l= 0,r = 0;
        int maxLen = 0;
        int maxFreq = 0;
        while(r < s.size()){
            freq[s[r]]++ ;
            maxFreq = max(maxFreq, freq[s[r]]);
            while(((r-l+1) - maxFreq) > k){
                freq[s[l]]-- ;
                l++ ;
            }

            maxLen = max(maxLen, r-l+1);
            r++ ;
        }
        return maxLen ;
    }
    

    // while(len - freq[maxGuy] > k){
    // shrink}
};
