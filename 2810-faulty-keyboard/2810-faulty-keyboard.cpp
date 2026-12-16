class Solution {
public:
    string finalString(string s) {
        string v="";
        for(char ch:s){
            if(ch!='i'){
                v+=ch;

            }
            
           
            else if(ch=='i'){
                
                reverse(v.begin(),v.end());
               
               
                

            }
            
         

        }
        return v;
        
    }
};