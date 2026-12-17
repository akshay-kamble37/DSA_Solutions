class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string sn = "";
        for(int i=0;i<s.size();i++){
            if(s[i] == '#'){
                if(sn.size() > 0)
                    sn.pop_back();
            }else{
                sn.push_back(s[i]);
            }
        }
        string tn = "";
        for(int i=0;i<t.size();i++){
            if(t[i] == '#'){
                if(tn.size() > 0)
                    tn.pop_back();
            }else{
                tn.push_back(t[i]);
            }
        }

        return sn==tn;
    }
};