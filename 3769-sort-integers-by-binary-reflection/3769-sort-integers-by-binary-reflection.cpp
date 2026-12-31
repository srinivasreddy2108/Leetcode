class Solution {
public:
    vector<int> sortByReflection(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        vector<pair<int,int>>v;
        for(int i=0;i<n;i++){
            int store=nums[i];
            int rev=0;
            while(store){
                rev=rev*2+store%2;
                store/=2;
            }
            v.push_back({rev,nums[i]});
        }
        sort(v.begin(),v.end());
        for(int i=0;i<v.size();i++){
            ans.push_back(v[i].second);
        }
        return ans;
    }
};