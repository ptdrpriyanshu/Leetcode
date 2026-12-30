class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        vector<string>res;
        for(string i: arr)
        {
            mp[i]++;
        }
        for(string i:arr)
        {
            if(mp[i]==1)
            {
                res.push_back(i);
            }
        }
        if (res.size()<k)
    return "";
        else
    return res[k-1];
    }
};