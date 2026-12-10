class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int result=0;
        int sum=0;
        int acsum=0;

        for(int i=0; i<=nums.size(); i++)
        {
            sum=sum+i;
        }
        for(int i=0; i<nums.size();i++)
        {
            acsum=acsum+nums[i];
        }
        result=sum-acsum;
        return result;
    }
};