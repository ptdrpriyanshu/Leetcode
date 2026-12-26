class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
      unordered_map<int,int>f;
        vector<int>res;
      for(int i=0;i<bulbs.size();i++)
      {
        f[bulbs[i]]++;
      }  

      for(auto i:f)
      {
        if(i.second%2!=0)
        {
            res.push_back(i.first);
        }
      }
      sort(res.begin(),res.end());
      return res;
    }
};