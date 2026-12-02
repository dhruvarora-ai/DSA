class Solution {
public:
    bool check(vector<int>& nums) {
        int n= nums.size();
        for (int i = 0; i < n; i++) {
            vector<int> v;
            for (int j = 0; j < n; j++) {
                v.push_back(nums[(i + j) % n]);
            }
            bool sorted = true;
            for (int j = 1; j < n; j++) {
                if (v[j] < v[j - 1]) {
                    sorted = false;
                    break;
                }
            }
            if(sorted){
                return true;
            }
        }
        return false;
    }
};