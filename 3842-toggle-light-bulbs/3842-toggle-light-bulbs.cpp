class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> mp;

        for (int x : bulbs) {
            mp[x] = !mp[x];
        }

        vector<int> ans;

        for (auto it : mp) {
            if (it.second) {
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};