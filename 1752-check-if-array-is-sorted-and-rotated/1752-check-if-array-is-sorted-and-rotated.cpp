class Solution {
public:
    bool check(vector<int>& nums) {
        int n= nums.size();
        for (int i = 0; i < n; i++) {
            vector<int> v;
            v = nums;
            reverse(v.begin(), v.begin()+i);
            reverse(v.begin()+i, v.end());
            reverse(v.begin(),v.end());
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