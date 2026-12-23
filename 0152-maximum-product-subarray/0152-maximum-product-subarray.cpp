class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int minbest=nums[0];
        int maxbest=nums[0];
        int res=nums[0];

        for(int i=1;i<nums.size();i++)
        {
            int v1=nums[i];
            int v2=nums[i]*maxbest;
            int v3=nums[i]*minbest;
            maxbest=max(v1,max(v2,v3));
            minbest=min(v1,min(v2,v3));
            res=max(res,maxbest);
        }
        return res;
    }
};