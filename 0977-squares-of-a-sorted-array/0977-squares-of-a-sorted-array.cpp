class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        int left=0;
        int right=n-1;

        vector<int>res;
        while(left<=right)
        {
            if(abs(nums[left])<abs(nums[right]))
            {
                res.push_back(nums[right]*nums[right]);
                right--;
            }
            else
            {
                res.push_back(nums[left]*nums[left]);
                left++;
            }
        }
        reverse(res.begin(),res.end());
        return res;
    }
};