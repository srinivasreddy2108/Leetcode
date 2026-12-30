class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>v;
        int n=nums.size();
        for(int i=0;i<n;i++){
            v.push_back(nums[i]);
            if(i%3==2){
                ans.push_back(v);
                v.clear();
            }
        }
        bool flag=1;
        for(int i=0;i<ans.size();i++){
            if(!(ans[i][0]-ans[i][1]<=k&&ans[i][1]-ans[i][2]<=k&&ans[i][2]-ans[i][0]<=k)){
                flag=0;
            }
        }
        if(flag==1){
            return ans;
        }
        return {};
    }
};