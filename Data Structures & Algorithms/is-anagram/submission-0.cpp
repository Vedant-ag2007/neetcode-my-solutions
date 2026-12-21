class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() == t.size()){
            unordered_map<char,int> s1;
            unordered_map<char,int> s2;

            for(int i=0 ; i<s.size() ; i++){
                s1[s[i]]++;
            }
            for(int k=0 ; k<t.size() ; k++){
                s2[t[k]]++;
            }
            if(s1==s2){
                return true;
            }
        }
        return false;
    }
};
