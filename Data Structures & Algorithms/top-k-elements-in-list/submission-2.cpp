class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        vector<vector<int>> bucks(nums.size()+1);
        //{1,1,1} bucks size = 3 -> bucks[3] = 1 -> not exist
        // hence (size+1)
        for(int num: nums){
            freq[num]++;
        }

        for(auto it: freq){
            int freq = it.second;
            int num = it.first;
            bucks[freq].push_back(num);
        }
    
        vector<int> result;

        for(int i = bucks.size()-1; i >= 0; i--){
            for(int num: bucks[i]){
                result.push_back(num);
            }

            if(result.size() == k){
                return result;
            }
        }

        return {};
    }
};
