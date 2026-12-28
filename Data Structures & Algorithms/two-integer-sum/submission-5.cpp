class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        vector<int> result;
        for(int i = 0; i < nums.size(); i++){
            int left = target - nums[i];
            if(mp.find(left) != mp.end()){
                return {mp[left], i};
            }
            
            mp.insert({nums[i], i});
            
        }

        

        return {};
    }
};
