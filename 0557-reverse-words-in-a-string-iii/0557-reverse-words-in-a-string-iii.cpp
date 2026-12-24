class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        vector<string>res;
        string t="";
        for(int i=0;i<n;i++)
        {
            if(s[i]!=' ')
            {
                t+=s[i];
            }
            else
            {
                if(t!="")
                {
                    res.push_back(t);
                    t="";
                }  
                
            }

            
            
        }
        if(t != "")
            {
                res.push_back(t);
            }

        string nai="";
        for(int i=res.size()-1;i>=0;i--)
        {
            nai+=res[i];
            if(i != 0)
            {
                nai += " ";
            }
        }
        reverse(nai.begin(),nai.end());
        return nai;
    }
};