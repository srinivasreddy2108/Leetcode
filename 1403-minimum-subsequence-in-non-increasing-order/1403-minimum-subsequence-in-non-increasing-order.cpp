class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        sort(nums.begin(),nums.end());
        int count=0;
        vector<int>ans;
        for(int i=n-1;i>=0;i--){
            count+=nums[i];
            ans.push_back(nums[i]);
            if(count>sum-count){
                return ans;
            }
        }
        return ans;
    }
};