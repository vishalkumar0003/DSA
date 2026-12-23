class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        
        stack<int> st;
        vector<int> ans(n2, -1);
        for(int i = 0;i < n2;i++){
            while(!st.empty() && nums2[i] > nums2[st.top()]){
                ans[st.top()] = nums2[i];
                st.pop();
            }
            st.push(i);
        }
        vector<int> ans1;
        for(int i = 0;i < n1;i++){
            for(int j = 0;j < n2;j++){
                if(nums1[i] == nums2[j]){
ans1.push_back(ans[j]);
                }
            }
        }
        return ans1;
    }
};