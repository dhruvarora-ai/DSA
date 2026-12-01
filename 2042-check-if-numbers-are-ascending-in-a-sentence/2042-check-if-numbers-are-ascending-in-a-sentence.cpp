class Solution {
public:
    bool areNumbersAscending(string s) {
        int last_num = -1;
        for(int i=0; i<s.size(); i++){
            int num = 0;
            while(i<s.size() && isdigit(s[i])){
                num = num*10 + (s[i]-'0');
                i++;
            }
            if(num!=0){
                if(num>last_num){
                    last_num=num;
                }
                else{
                    return false;
                }
            }
        }
        return true;
    }
};