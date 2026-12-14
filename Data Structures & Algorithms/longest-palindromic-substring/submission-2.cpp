class Solution {
public:
    string longestPalindrome(string s) {
        string ans=s.substr(0, 1);
        int n=s.size();
        int cnt=0;
        for(int i=1;i<n-1;i++){
            int l=i-1,r=i+1;
            while(l>=0 && r<n){
                if(s[l]==s[r]){
                    if(ans.size()<r-l+1){
                        ans=s.substr(l,r-l+1);
                    }
                    l--;
                    r++;
                }else{
                    break;
                }
            }
        }
        for(int i=0;i<n-1;i++){
            int l=i,r=i+1;
            while(l>=0 && r<n){
                if(s[l]==s[r]){
                    if(ans.size()<r-l+1){
                        ans=s.substr(l,r-l+1);
                    }
                    l--;
                    r++;
                }else{
                    break;
                }
            }
        }
        return ans;
    }
};
