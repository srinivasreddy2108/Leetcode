class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;
        for(int i=0;i<n;i++){
            int sum=nums[i];
            maxi=max(maxi,sum);
            for(int j=i+1;j<n;j++){
                if(nums[j]>nums[j-1]){
                    sum+=nums[j];
                    maxi=max(maxi,sum);
                }
                else{
                    break;
                }
            }
        }
        return maxi;
    }
};