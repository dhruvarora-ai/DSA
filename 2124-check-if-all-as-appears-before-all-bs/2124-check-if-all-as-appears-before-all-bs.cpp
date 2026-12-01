class Solution {
public:
    bool checkString(string s) {
        int idx_a = -1;
        int idx_b = -1;
        bool first_b = true;
        for(int i=0; i<s.size(); i++){
            if(s[i]=='a' || s[i]=='A'){
                idx_a = i;
            }
            else if(s[i]=='b' && first_b){
                idx_b = i;
                first_b = false;
            }
        }
        if(idx_a!=-1 && idx_b!=-1 && idx_a>idx_b){
            return false;
        }
        return true;
    }
};