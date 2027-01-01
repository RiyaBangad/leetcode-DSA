class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum=INT_MIN;
        int sum=0;
        int n=nums.size();
        int i=0;

        for(int j=0; j<n;j++)
        {
            sum=sum+nums[j];
            maxsum=max(maxsum,sum);

            if(sum<0)
            {
                sum=0;
                i++;
            }
        }
        return maxsum;
        
    }
};