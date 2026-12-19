class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      for(int i = 0; i < nums.size() - 1; i++){
        int num1 = nums[i];
        for(int j = i+1; j< nums.size(); j++){
            if(nums[j] + num1 == target){
                return {i,j};
            } 
        }
      }
      return {};
    }
};
