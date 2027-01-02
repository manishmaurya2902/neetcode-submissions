class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(),1);
        vector<int> suffix(nums.size(),1);
        //prefix array
        for(int i = 0; i < nums.size(); i++){
            if(i == 0){
                prefix[i] = 1;
            }else{
                prefix[i] = prefix[i-1]*nums[i-1];
            }
            
        }
        //[1,1,2,8]

        //suffix array
        int product = 1;//4
        for(int i = nums.size()-1; i >= 0; i--){
            suffix[i] = product;
            product = product * nums[i];
        }
        vector<int> result(nums.size(),1);

        for(int i = 0; i < nums.size(); i++){
            result[i] = prefix[i] * suffix[i];
        }

        return result;

    }
    //[,1]
};
