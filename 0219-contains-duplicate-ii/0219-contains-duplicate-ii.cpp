class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            if(mpp.find(nums[i])!=mpp.end()&&abs(i-mpp[nums[i]])<=k){
                return 1;
            }
            mpp[nums[i]]=i;

        }
        return 0;
    }
};