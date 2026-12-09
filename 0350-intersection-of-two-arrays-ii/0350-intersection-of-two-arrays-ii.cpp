class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        map<int,int> mp;
        for(int num: nums1) {
            mp[num] += 1;
        }
        vector<int> ans;
        for(int num:nums2) {
            if(mp.find(num) != mp.end() && mp[num] > 0) {
                ans.push_back(num);
                mp[num] -= 1;
            }

        }   
        return ans; 
    }
};