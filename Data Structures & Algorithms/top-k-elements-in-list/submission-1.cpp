class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        vector<pair<int,int>> arr;
        for(int num: nums){
            freq[num]++; //second value is zero by default
        }

        // we can use freq counting cause answer will be unique.
        for(pair x: freq){
            arr.push_back(x);
        }

        sort(arr.begin(), arr.end(),
        [](pair<int,int> a, pair<int,int> b){
            return a.second > b.second;
        }
        );

        vector<int> result;

        for(int i = 0; i < k; i++){
            result.push_back(arr[i].first);
        }

        return result;


    }
};
