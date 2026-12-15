class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<=n-3;i++){
            if(nums[i]==0){
                cnt++;
                nums[i]^=1;
                nums[i+1]^=1;
                nums[i+2]^=1;
            }
        }
        int exor=1;
        for(int i=0;i<n;i++){
            exor&=nums[i];
        }
        if(exor==1){
            return cnt;
        }
        return -1;
    }
};