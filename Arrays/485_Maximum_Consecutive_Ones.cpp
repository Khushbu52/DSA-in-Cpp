// Leetcode 485: Maximum Consecutive Ones
// Topic: Arrays
// Language: C++

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int ans = 0;
        for(int i=0; i<n; i++){
            if(nums[i] == 1){
                count++;
            }
            else{
                count = 0;
            }
            if(count > ans){
                ans = count;
            }
            
        }
        return ans;
    }
};
