class Solution {
public:
    int fib(int n) {
        int c , a = 1 , b = 0 ;
        if( n == 0)
            return 0;
        if( n == 1)
            return 1;
        for(int i = 0 ; i<n ;i++){
            c = a + b;
            a = b ; 
            b = c ;
        }
        return c;
    }
};