class Solution {
public:
    bool isincreasing(vector<int>v,int low,int high){
        for(int p=low+1;p<=high;p++){
            if(v[p]<=v[p-1]){
                return 0;
            }
        }
        return 1;
    }
    bool isdecreasing(vector<int>v,int low,int high){
        for(int p=low+1;p<=high;p++){
            if(v[p]>=v[p-1]){
                return 0;
            }
        }
        return 1;
    }
    bool isTrionic(vector<int>& nums) {
        int n=nums.size();
        vector<int>v=nums;
        for(int i=1;i<n-1;i++){
            for(int j=i+1;j<n-1;j++){
                if(isincreasing(v,0,i)&&isdecreasing(v,i,j)&&isincreasing(v,j,n-1)){
                    return 1;
                }
            }
        }
        return 0;
    }
};