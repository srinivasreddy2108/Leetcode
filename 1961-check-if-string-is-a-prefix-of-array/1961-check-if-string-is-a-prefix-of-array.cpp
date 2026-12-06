class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string store;
        for(int i=0;i<words.size();i++){
            store+=words[i];
            if(store==s){
                return 1;
            }
        }
        return 0;
    }
};