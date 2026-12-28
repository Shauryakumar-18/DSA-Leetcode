class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int low=0;
        int high=digits.size()-1;
        
        for(high=digits.size()-1;high>=0;high--){
            if(digits[high]<9){
                digits[high]+=1;
                return digits;
            }
            if(digits[high]==9){
                digits[high]=0;
                continue;
                

            }



        }
        digits.insert(digits.begin(),1);
        return digits;
        

        
    }
};