class Solution {
public:
    bool isAnagram(string s, string t) {
        int s1 = s.length();
        int s2 = t.length();

        if(s1 != s2){
            return false;
        }
        unordered_map<char,int> mpp;
        for(int i = 0; i < s1; i++){
            if(mpp.find(s[i])!= mpp.end()){
                mpp[s[i]]++;
            }
            else{
                mpp[s[i]]++;
            }
        }

        for(int i = 0; i < s2; i++){
            if(mpp[t[i]] == 0) return false;
            mpp[t[i]] --;
        }

        return true;
        
    }
};
