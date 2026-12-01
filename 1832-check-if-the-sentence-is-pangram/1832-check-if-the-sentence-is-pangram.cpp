class Solution {
public:
    bool checkIfPangram(string sentence) {
        unordered_map<int,int>mpp;
        for(char i ='a'; i<='z'; i++){
            mpp[i] = 0;
        }
        for(int i=0; i<sentence.size(); i++){
            mpp[sentence[i]]++;
        }
        for(auto it: mpp){
            if(it.second==0){
                return false;
            }
        }
        return true;
    }
};