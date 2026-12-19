class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s1="";
        for(int i=0;i<words.size();i++)
        {
            s1=s1+words[i];
            if(s.length()==s1.length())
            {
                return s==s1;
            }
            if(s1.length()>s.length())
            {
                return false;
            }
        }
        return false;
    }
};