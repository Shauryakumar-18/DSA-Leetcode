class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum=0;
        int low=k-1;
        int high=cardPoints.size()-1;
        int res=0;
        for(int i=0;i<k;i++){
            sum+=cardPoints[i];

        }
        res=sum;
        while(low>=0){
           

           sum-=cardPoints[low];
           sum+=cardPoints[high];

           res=max(res,sum);

           low--;
           high--;
        }
        return res;



    
        
    }
};