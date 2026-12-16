class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>>v;
        int n=matrix.size();
        for(int i=0;i<n;i++){
            vector<int>store;
            for(int j=0;j<n;j++){
                store.push_back(matrix[j][i]);
            }
            v.push_back(store);
        }
        
        for(int i=0;i<n;i++){
            for(int j=n-1;j>=0;j--){
                matrix[i][n-j-1]=v[i][j];
            }
        }
    }
};