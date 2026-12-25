class Solution {
public:
    int minimumIndex(vector<int>& capacity, int itemSize) {
        pair<int,int>p;
        p.first=-1;
        p.second=INT_MAX;
        int n=capacity.size();
        for(int i=0;i<n;i++){
            if(capacity[i]>=itemSize&&capacity[i]<p.second){
                p.first=i;
                p.second=capacity[i];
            }
        }
        
        return p.first;
    }
};