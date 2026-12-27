class Solution {
public:
    string sortVowels(string s) {
        int n=s.size();
        pair<int,int> hash[5];
        int firstPos[5]={n,n,n,n,n};
        for(int i=0;i<n;i++){
            if(s[i]=='a'){
                hash[0].first++;
                if(firstPos[0]==n){
                    firstPos[0]=i;
                }
            }
            else if(s[i]=='e'){
                hash[1].first+=1;
                if(firstPos[1]==n){
                    firstPos[1]=i;
                }
            }
            else if(s[i]=='i'){
                hash[2].first+=1;
                if(firstPos[2]==n){
                    firstPos[2]=i;
                }
            }
            else if(s[i]=='o'){
                hash[3].first+=1;
                if(firstPos[3]==n){
                    firstPos[3]=i;
                }
            }
            else if(s[i]=='u'){
                hash[4].first+=1;
                if(firstPos[4]==n){
                    firstPos[4]=i;
                }
            }
        }
        
        unordered_map<int,char>mpp;
        mpp[0]='a';
        mpp[1]='e';
        mpp[2]='i';
        mpp[3]='o';
        mpp[4]='u';
        priority_queue<int>pq;
        int j=0;
        for(int i=0;i<5;i++){
            pq.push(hash[i].first);
        }
        while(!pq.empty()){
            int store=pq.top();
            int index=-1;
            int minPos=n+1;
            for(int i=4;i>=0;i--){
                if(hash[i].first==store&&hash[i].second==0){
                    if(firstPos[i]<minPos){
                        minPos=firstPos[i];
                        index=i;
                    }
                }
            }
            if(index!=-1){
                hash[index].second=1;
            }
            
            while(store){
                while(!(s[j]=='a'||s[j]=='e'||s[j]=='o'||s[j]=='u'||s[j]=='i')){
                    j++;
                }
                s[j]=mpp[index];
                j++;
                store--;
            }
            pq.pop();
        }
        return s;
    }

};
