class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for(int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }
        
        sort(freq.begin(), freq.end());

        int deletion = 0;

        for(int i = 0; i < 26 - k; i++) {
            deletion = deletion + freq[i];
        }

        return deletion;
    }
};