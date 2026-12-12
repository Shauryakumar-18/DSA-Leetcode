class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char,int>f;
        int maxVowel=0;
        int maxConsonant=0;
        for(char ch:s){
            f[ch]++;
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
                maxVowel=max(f[ch],maxVowel);
            }
            else{
                maxConsonant=max(f[ch],maxConsonant);

            }
            

        }
        return maxVowel+maxConsonant;

        
    }
};