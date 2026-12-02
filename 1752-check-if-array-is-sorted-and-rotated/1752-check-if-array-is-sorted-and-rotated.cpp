class Solution {
public:
    bool check(vector<int>& nums) {
        // a rotated sorted array must have atmost 1 point where the next el is greater than previous elemenet, including the last-first combo
        int count = 0;
        int n= nums.size();
        for(int i=0; i<n-1; i++){
            if(nums[i]>nums[(i+1)]){
                count++;
            }
        }
        if(nums[n-1]>nums[0]){
            count++;
        }
        return count<=1;
    }
};