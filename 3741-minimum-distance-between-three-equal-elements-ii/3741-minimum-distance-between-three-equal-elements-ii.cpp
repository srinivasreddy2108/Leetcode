class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        unordered_map<int,vector<int>>mpp2;
        for(int i=0;i<n;i++){
            if(mpp[nums[i]]>=3){
                mpp2[nums[i]].push_back(i);
            }
        }
        int mini=INT_MAX;
        for(auto it=mpp2.begin();it!=mpp2.end();it++){
            vector<int>v=it->second;
            for(int i=0;i<=v.size()-3;i++){
            int store=abs(v[i]-v[i+1])+abs(v[i+1]-v[i+2])+abs(v[i+2]-v[i]);
            mini=min(mini,store);
            }
        }
        if(mini==INT_MAX){
            return -1;
        }
        return mini;
    }
};