class Solution {
public:
    int closestTarget(vector<string>& words, string target, int startIndex) {
        int n=words.size();
        
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            if(words[i]==target){
                mpp[i]=1;
                
            }
        }
        if(mpp.size()==0){
            return -1;
        }
        int temp=startIndex;
        int count1=0;
        while(!mpp[temp%n]){
            count1++;
            temp++;
        }
        int count2=0;
        int temp2=startIndex;
        while(!mpp[(n+temp2)%n]){
            count2++;
            temp2--;
        }
        cout<<count1<<" "<<count2;
        return min(count1,count2);
    }
};