class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi=INT_MIN;
        int prefix=1;
        int suffix=1;

        for(int i=0;i<nums.size();i++)
        {
            prefix=prefix*nums[i];
            maxi=max(maxi,prefix);
            if(nums[i]==0)
            {
                prefix=1;
            }
        }
        for(int j=nums.size()-1; j>=0; j--)
        {
            suffix=suffix*nums[j];
            maxi=max(maxi,suffix);
            if(nums[j]==0)
            {
                suffix=1;
            }
        }
        return maxi;

        
    }
};