class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       int n=nums.size();
       vector<int>v;
       unordered_map<int,int>mpp;
       for(int i=0;i<n;i++){
        if(mpp.find(target-nums[i])!=mpp.end()){
            v.push_back(mpp[target-nums[i]]);
            v.push_back(i);
            return v;
        }
        mpp[nums[i]]=i;
       }
       return v;
    }
};