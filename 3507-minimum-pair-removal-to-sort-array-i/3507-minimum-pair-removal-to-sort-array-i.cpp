class Solution {
public:
    bool check(vector<int>v){
        if(v.size()==1){
            return 1;
        }
        for(int i=1;i<v.size();i++){
            if(v[i-1]>v[i]){
                return 0;
            }
        }
        return 1;
    }
    int minimumPairRemoval(vector<int>& nums) {
        int n=nums.size();
        vector<int>v=nums;
        int cnt=0;
        while(check(v)==0){
            cnt++;
            int mini=INT_MAX;
            int index=-1;
            for(int i=0;i<v.size()-1;i++){
                if(v[i]+v[i+1]<mini){
                    mini=v[i]+v[i+1];
                    index=i;
                }
            }
            v[index]=mini;
            v.erase(v.begin() + index+1);
        }
        return cnt;
    }
};