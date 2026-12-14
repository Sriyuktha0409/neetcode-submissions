class Solution {
public:
    int countSubstrings(string s) {
        int n=s.size();
        int cnt=s.size();
        for(int i=1;i<n-1;i++){
            int l=i-1,r=i+1;
            while(l>=0 && r<n){
                if(s[l]==s[r]){
                    cnt++;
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
                    cnt++;
                    l--;
                    r++;
                }else{
                    break;
                }
            }
        }
        return cnt;
    }
};
