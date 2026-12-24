class Solution {
public:

    string encode(vector<string>& strs) {
        string lol = "";
        for(auto i : strs){
            lol += to_string(i.size()) + "#" + i;
        }
        return lol;
    }

    vector<string> decode(string s) {
        vector<string> ans;

        int x=0;
        int n = s.size();

        while(x<n){
            int j=x;
            while (j<n && s[j] != '#'){
                j++;
            }
            string temp = s.substr(x,j-x);
            int yo = stoi(temp);

            string ptr = s.substr(j+1,yo);
            ans.push_back(ptr);

            x = 1+j+yo;
        }
        return ans;
    }
};
