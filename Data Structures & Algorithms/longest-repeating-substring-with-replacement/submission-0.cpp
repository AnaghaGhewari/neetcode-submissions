class Solution {
public:
    int characterReplacement(string s, int k) {
        int i = 0;
        int j = 0;
        int max_freq = 0;
        int best_len = 0;
        int n = s.length();
        unordered_map<char, int> freq;

        while(j<n){
           freq[s[j]] ++;

            max_freq = max(max_freq, freq[s[j]]);
            int len = j-i+1;

            while(((j-i + 1) - max_freq) > k){
                freq[s[i]]--;
                i++;
            }
            best_len = max(best_len, j - i+1);

            j++;
        }

        return best_len;
        
    }
};
