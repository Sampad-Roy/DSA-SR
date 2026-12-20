class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {

        int n=nums.size();

        long long ans=0;
        for(int i=0; i<n; i++)
        {
            int mx=-1e9,mn=1e9;

            for(int j=i; j<n; j++)
            {
                mx=max(mx,nums[j]);
                mn=min(mn,nums[j]);

                ans+=(long long)(mx-mn);

            }
        }

        return ans;
        
    }
};




// 1 2 3 ==> 1 3 6 

// 1-1 2-1 3-1 0 1 2