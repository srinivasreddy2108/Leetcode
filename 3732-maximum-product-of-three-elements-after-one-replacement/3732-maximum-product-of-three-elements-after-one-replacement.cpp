class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long maxi=INT_MIN;
        long long smaxi=INT_MIN;
        for(int i=0;i<n;i++){
            nums[i]=abs(nums[i]);

            if(nums[i]>maxi){
                smaxi=maxi;
                maxi=nums[i];
            }
            else if(nums[i]>smaxi){
                smaxi=nums[i];
            }
        }
        long long a=100000;
        a*=smaxi*maxi;
        return a;
    }
};