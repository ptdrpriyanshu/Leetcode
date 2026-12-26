class Solution {
public:
    bool reportSpam(vector<string>& message, vector<string>& bannedWords) {
        unordered_map<string, int> f;

        for(int i=0;i<bannedWords.size();i++)
        {
            f[bannedWords[i]]++;
        }

        int count=0;
        for(int j=0;j<message.size();j++)
        {
            if(f.find(message[j]) != f.end())
            {
                count++;
                if(count>=2)
                {
                    return true;
                }

            }

        }

        
        return false;
    }
};