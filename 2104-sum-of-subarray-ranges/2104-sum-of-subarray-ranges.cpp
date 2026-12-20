class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            int mini=nums[i];
            int maxi=nums[i];
            //subarray bnakr maximum -minimum krege
            for(int j=i;j<n;j++){
                mini=min(nums[j],mini);
                maxi=max(nums[j],maxi);
            
            ans+=(maxi-mini);
            }
        }
        return ans;
    }
};