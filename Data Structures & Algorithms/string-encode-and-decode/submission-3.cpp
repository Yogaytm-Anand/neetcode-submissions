class Solution {
public:
    string encode(vector<string>& strs) {
        string s;
        s.push_back('`');
        for(int i=0; i<strs.size(); i++){
            for(int j=0; j<strs[i].size(); j++){
                s.push_back(strs[i][j]);
            }
            s.push_back('`');
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> arr;
        string t;
        for(int i=0; i<s.length(); i++){
            if(s[i] == '`'){
                if(i-1>=0 && s[i-1]=='`'){
                    arr.push_back("");
                    continue;
                }
                if(!t.empty()){
                    arr.push_back(t);
                }
                t.clear();
                continue;
            }
            t.push_back(s[i]);
        }
        return arr;
    }
};
