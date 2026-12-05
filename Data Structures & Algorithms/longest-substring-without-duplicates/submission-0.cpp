class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0; 
        int j = 0;
        int n = s.length();
        int max_lenght = 0;
        unordered_set<char> st;

        while(j < n){

            while(st.find(s[j]) != st.end()){
                st.erase(s[i]);
                i++;
            }
            st.insert(s[j]);
            max_lenght = max(max_lenght,j-i+1);

            j++;

        }

        return max_lenght;
        
    }
};
