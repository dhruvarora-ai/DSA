class Solution {
public:
    string sortSentence(string s) {
        vector<string>arr(9);
        int p1 = 0;
        for(int i=0; i<s.size(); i++){
            if(i==s.size()-1){
                arr[s[i]-'0'-1]  = s.substr(p1,i-p1);
            }
            if(s[i]==' '){
                arr[s[i-1]-'0'-1] = s.substr(p1,i-p1-1);
                p1 = i+1; 
            }   
        }
        string s1;
        for(int i = 0; i<arr.size(); i++){
            if(arr[i]==""){
                continue;
            }
            if(s1!=""){
                s1.push_back(' ');
            }
            s1+= arr[i];
        }
        return s1;
    }
};