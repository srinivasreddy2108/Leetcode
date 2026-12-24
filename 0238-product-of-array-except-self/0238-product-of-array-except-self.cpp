class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>v;
        long long pro=1;
        int cnt=0;
        long long pro2=1;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                cnt++;
            }
            else{
                pro2*=nums[i];
            }
            pro*=nums[i];
        }
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                if(cnt==1){
                v.push_back(pro2);
                }
                else{
                    v.push_back(0);
                }
            }
            else{
            v.push_back(pro/nums[i]);
            }
        }
        return v;
    }
};