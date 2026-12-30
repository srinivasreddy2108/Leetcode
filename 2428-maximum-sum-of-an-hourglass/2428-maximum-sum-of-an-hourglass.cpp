class Solution {
public:
    int maxSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int maxi=0;
        for(int i=0;i<m-2;i++){
            for(int j=0;j<n-2;j++){
                int sum=0;
                for (int p = i; p < i+3; p++) {
                for (int q = j; q < j+3; q++) {
                    int r=p-i;
                    int c=q-j;
                    if(!((r==1&&c==0)||(r==1&&c==2))){
                        sum+=grid[p][q];
                    }
                }
                
            }
            maxi=max(maxi,sum);
            }
        }
        return maxi;
    }
};