class Solution {
public:
    bool areNumbersAscending(string s) {
        int nums = -1;
        for(int i=0; i<s.size(); i++){
            int num = 0;
            while(isdigit(s[i]) && i<s.size()){
                num = num*10 + (s[i]-'0');
                i++;
            }
            if(num<=nums && num!=0){
                return false;
            }
            if(num!=0){
                nums = num;
            }
        }
        return true;
    }
};