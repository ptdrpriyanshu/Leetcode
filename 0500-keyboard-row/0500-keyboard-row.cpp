class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        vector<string> res;

        for(int i = 0; i < words.size(); i++) {
            string word = words[i];

            transform(word.begin(), word.end(), word.begin(), ::tolower);

            string r1 = "qwertyuiop";
            string r2 = "asdfghjkl";
            string r3 = "zxcvbnm";

            for(string row : {r1, r2, r3}) {
                bool flag = true;

                for(char ch : word) {
                    if(row.find(ch) == string::npos) {
                        flag = false;
                        break;
                    }
                }

                if(flag) {
                    res.push_back(words[i]);
                    break;
                }
            }
        }

        return res;
    }
};