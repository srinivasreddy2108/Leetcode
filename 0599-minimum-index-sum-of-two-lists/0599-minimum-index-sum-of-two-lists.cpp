class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        int m=list1.size();
        int n=list2.size();
        int mini=INT_MAX;
        int storex=-1;
        vector<int>store;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(list1[i]==list2[j]){
                    if(i+j<mini){
                        mini=i+j;
                        store.clear();
                        store.push_back(i);
                    }
                    else if(i+j==mini){
                        store.push_back(i);
                    }
                }
            }
        }
        vector<string>v;
        for(int i=0;i<store.size();i++){
            v.push_back(list1[store[i]]);
        }
        return v;
    }
};