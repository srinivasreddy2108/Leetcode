class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unordered_map<int,int>mpp;
        vector<int>v;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        for( auto it=mpp.begin();it!=mpp.end();it++){
            if(it->second==1){
                v.push_back(it->first);
            }
        }
        return v;
    }
};