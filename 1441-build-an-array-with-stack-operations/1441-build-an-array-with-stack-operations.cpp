class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int current = 1;
        vector<string> ans;
        for(int i:target){
            while(current<i){
                current++;
                ans.push_back("Push");
                ans.push_back("Pop");
            }
            if(current==i){
                ans.push_back("Push");
            }
            current++;
        }
        return ans;
    }
};