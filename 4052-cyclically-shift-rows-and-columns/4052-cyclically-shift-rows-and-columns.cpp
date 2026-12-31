class Solution {
public:
    vector<vector<int>> cyclicShift(int n, vector<vector<int>>& grid, vector<int>& rowShift, vector<int>& colShift) {
        
        
        for(int i=0;i<rowShift.size();i++){
            reverse(grid[i].begin(),grid[i].begin()+rowShift[i]);
            reverse(grid[i].begin()+rowShift[i],grid[i].end());
            reverse(grid[i].begin(),grid[i].end());
        }
        vector<vector<int>>temp;
        for(int i=0;i<n;i++){
            vector<int>v;
            for(int j=0;j<n;j++){
                v.push_back(grid[j][i]);
            }
            temp.push_back(v);
        }
        grid=temp;
        for(int i=0;i<colShift.size();i++){
            reverse(grid[i].begin(),grid[i].begin()+colShift[i]);
            reverse(grid[i].begin()+colShift[i],grid[i].end());
            reverse(grid[i].begin(),grid[i].end());
        }
        vector<vector<int>>temp2;
        for(int i=0;i<n;i++){
            vector<int>v;
            for(int j=0;j<n;j++){
                v.push_back(grid[j][i]);
            }
            temp2.push_back(v);
        }
        grid=temp2;
        return grid;
    }
};