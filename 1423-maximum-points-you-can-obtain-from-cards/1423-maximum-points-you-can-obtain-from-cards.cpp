class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int n= cardPoints.size();

        int minsum=0;
        int totalsum=0;
        int windowsum=0;
        int i=0;
        int j=n-k;

        for(int x=0; x<n; x++)
        {
            totalsum+=cardPoints[x];

            if(x<n-k)
            {
                windowsum+=cardPoints[x];
            }
        }
        if(k==n)
        {
            return totalsum;
        }

        minsum=windowsum;

        while(j<n)
        {
            windowsum=windowsum-cardPoints[i]+cardPoints[j];

            if(windowsum<minsum)
            {
                minsum=windowsum;
            }
            i++;
            j++;
        }
        return totalsum-minsum;  
        
    }
};