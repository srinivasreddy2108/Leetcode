class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        map<int,int,greater<int>>mpp;
        int n=boxTypes.size();
        for(int i=0;i<n;i++){
            mpp[boxTypes[i][1]]+=boxTypes[i][0];
        }
        int sum=0;
        for(auto it=mpp.begin();it!=mpp.end();it++){
            while(1){
                if(it->second==0){
                    break;
                }
                if(truckSize<=0){
                    break;
                }
                sum+=it->first;
                truckSize--;
                it->second--;

            }
        }
        return sum;
    }
};