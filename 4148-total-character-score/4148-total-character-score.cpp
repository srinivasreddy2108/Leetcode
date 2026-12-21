class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n=limits.size();
        int hash[26]={0};
        for(int i=0;i<word.size();i++){
            hash[word[i]-'a']++;
        }
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=min(hash[chars[i]-'a'],limits[i]);
        }
        return sum;
    }
};