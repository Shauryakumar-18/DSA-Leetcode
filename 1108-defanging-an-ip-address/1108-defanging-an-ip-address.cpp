class Solution {
public:
    string defangIPaddr(string address) {
        string iei="";
        for(char ch:address){
            if(ch=='.'){
                iei+="[.]";
            }
            else{
                iei.push_back(ch);
            }
        }
        return iei;
    }
};