class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> hehe;

        for (int i = 0; i < nums.size(); i++) {
            hehe[nums[i]]++;
        }

        vector<pair<int, int>> count;

        for (auto let : hehe) {
            count.push_back({let.first, let.second});
        }

        sort(count.begin(), count.end(),
             [](auto& a, auto& b) {
                 return a.second > b.second;
             });

        vector<int> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(count[i].first);
        }

        return ans;
    }
};