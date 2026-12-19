class Solution {
public:
    double myPow(double x, long long n) {

        if(n<0){
            return 1/fun(x,-n);
        }

        
        double ans=fun(x,n);
        return ans;
        
    }
    double fun(double x,long long n){
        if(n==0){
            return 1;
        }

        double half=fun(x,n/2);

        if(n%2==0){
            return half*half;

        }
        else {
            return x*half*half;


        }
       
        

    }
};