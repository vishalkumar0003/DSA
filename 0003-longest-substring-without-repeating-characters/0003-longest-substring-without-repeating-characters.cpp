class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<int> st;
        int n = s.size();
        int ans = 0, j = 0;
        for(int i = 0;i < n;i++){
            while(st.count(s[i]) == 1){
                st.erase(s[j]);
                j++;
            }
            st.insert(s[i]);
            ans = max(ans, i-j+1);
        }
        return ans;
    }
};