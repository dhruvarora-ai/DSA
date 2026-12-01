class Solution {
public:
    string defangIPaddr(string address) {
        int p1 = 0;
        while(p1<address.size()){
            if(address[p1]=='.'){
                address.insert(p1,1,'[');
                address.insert(p1+2,1,']');
                p1+=3;
                continue;
            }
            p1++;
        }
        return address;
    }
};