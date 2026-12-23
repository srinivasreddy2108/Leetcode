class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double sum=0;
        for(int i=0;i<n;i++){
            double mini=101;
            double maxi=0;
            for(int j=i;j<n;j++){
                if(nums[j]<mini){
                    mini=nums[j];
                }
                if(nums[j]>maxi){
                    maxi=nums[j];
                }
                sum+=maxi/mini;
            }
            
        }
        return sum;
    }
};