class Solution {
public:
    int smallestAbsent(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        int sum=0;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                mpp[nums[i]]+=1;
            }
            sum+=nums[i];
        }
        int avg=sum/n;
        while(1){
            if(mpp[avg+1]==0&&avg+1>0){
                return avg+1;
            }
            avg++;
        }
        return -1;
    }
};