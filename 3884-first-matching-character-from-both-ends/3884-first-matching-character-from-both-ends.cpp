class Solution {
public:
    int firstMatchingIndex(string s) {
        int l=0;
        int n = s.size() -1;
        for(;l<=n;++l,n--){
            if(s[l]==s[n]){
                return l;
            }
        }
        return -1;
        
    }
};