class Solution {
public:
    vector<vector<string>> displayTable(vector<vector<string>>& orders) {
        int m=orders.size();
        int n=orders[0].size();
        map<pair<string,string>,int>mpp;
        set<int>table;
        set<string>food;
        for(int i=0;i<m;i++){
           
                mpp[{orders[i][1],orders[i][2]}]++;
                table.insert(stoi(orders[i][1]));
                food.insert(orders[i][2]);
            
        }
        
        vector<vector<string>>ans;
        vector<string>temp;
        temp.push_back("Table");
        
        for(auto it=food.begin();it!=food.end();it++){
            temp.push_back(*it);
        }
        ans.push_back(temp);
        for(auto it=table.begin();it!=table.end();it++){
            vector<string>v;
            v.push_back(to_string(*it));
            for(auto it1=food.begin();it1!=food.end();it1++){
                if(mpp.find({to_string(*it),*it1})!=mpp.end()){
                    v.push_back(to_string(mpp[{to_string(*it),*it1}]));
                }
                else{
                    v.push_back("0");
                }
                
            }   
            ans.push_back(v);
        }
        return ans;
    }
};