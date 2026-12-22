class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int n = nums.size();
        vector<pair<int,int>> vec;
        for(int i =0 ;i < n;i++){
            mp[nums[i]]++;
        }
        for(auto it = mp.begin();it != mp.end();it++){
            vec.push_back({it->second, it->first});
        }
        sort(vec.begin(), vec.end(), greater<pair<int,int>>());
        vector<int> ans;
        for(int i =0;i <k;i++){
ans.push_back(vec[i].second);

        }
        return ans;
    }
};