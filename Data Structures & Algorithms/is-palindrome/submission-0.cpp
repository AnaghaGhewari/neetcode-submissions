class Solution {
public:
    bool isPalindrome(string s) {
        string s2;
       for(char c: s){
            unsigned char uc = static_cast<unsigned char> (c);
            c = tolower(uc);

            if(isalpha(uc) || isdigit(uc)){
                s2 += c;
            }
        }

        int i = 0; 
        int j = s2.length() - 1;
        while(i<=j){
            if(s2[i] != s2[j]) return false;
            i++;
            j--;
        }

        return true;
        
    }
};
