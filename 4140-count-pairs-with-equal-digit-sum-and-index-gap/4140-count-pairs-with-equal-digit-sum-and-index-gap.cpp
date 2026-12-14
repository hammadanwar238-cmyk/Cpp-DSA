class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        vector<int> digSum(nums.size(),0);
        for(int i = 0; i < nums.size(); i++) {
            int temp = nums[i];
            int sum = 0;
            while(temp > 0) {
                sum += temp % 10;
                temp /= 10;
            }
            digSum[i] = sum;
        }
        long long ans=0;
        unordered_map<int, int> mp;
        for(int j=d;j<digSum.size();j++){
            mp[digSum[j-d]]++;
            ans +=mp[digSum[j]];
        }
        return ans;
    }
};