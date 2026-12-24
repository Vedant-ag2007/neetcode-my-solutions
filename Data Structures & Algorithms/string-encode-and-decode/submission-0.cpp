class Solution {
public:

    string encode(vector<string>& strs) {
        string str = "";
        for(auto x : strs){
            str += to_string(x.size()) + "#" + x;   
        }
        return str;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i=0;
        int l = s.size();
        while(i<l){
            int j = i;
            while( j<l && s[j] != '#'){
                j++;
            }
            string str = s.substr(i,j-i);
            int conv = stoi(str);

            string temp = s.substr(j+1,conv);
            ans.push_back(temp);

            i = j+ 1 + conv;

        }
        return ans;
    }
};
