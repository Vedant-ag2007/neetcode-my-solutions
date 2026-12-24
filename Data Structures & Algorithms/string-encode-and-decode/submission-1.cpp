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
        vector<string> res; 
        int i=0;
        int n = s.size();
        while(i<n){
            int j=i;
            while(j<n && s[j] != '#'){
                j++;
            }
            string temp = s.substr(i,j-i);
            int convert = stoi(temp);

            string ptr = s.substr(j+1 , convert);
            res.push_back(ptr);

            i = 1+j+convert;
        }
        return res;
    }
};
