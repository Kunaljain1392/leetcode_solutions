class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = 0;
        for(int num:nums) {
            totalSum += num;
        }
        long long idxSum = 0;
        int ans = INT_MAX;
        int n = nums.size();
        int idx = -1;
        for(int i=0;i<nums.size();i++) {
            idxSum += nums[i];
            long long tmp = totalSum - idxSum;
            int avg;
            if(i+1 == n) {
                avg = abs(idxSum/(i+1) - 0);
            } else {
                avg = abs(idxSum/(i+1) - (tmp/(n-(i+1))));
            }
            if(avg < ans) {
                ans = avg;
                idx = i;
            }

        }
        return idx;
    }
};