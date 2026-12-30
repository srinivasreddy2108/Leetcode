class Solution {
public:
    bool isPalindromic(string s) {
        int n=s.size();
         string ans;
        for(int i=0;i<n;i++){
            int store=s[i];
           
            for(int j=1;j<=8;j++){
                ans+=store%2+'0';
                store/=2;
            }
        }
        string ans2=ans;
        reverse(ans2.begin(),ans2.end());
        cout<<ans<<endl<<ans2;
        return ans==ans2;
    }
};