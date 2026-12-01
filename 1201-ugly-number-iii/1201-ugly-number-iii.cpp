class Solution {
public: 
    long long LCM( long long x, long long y){
        return(x/gcd(x,y))*y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab=LCM(a,b);
        long long ac=LCM(a,c);
        long long bc=LCM(b,c);
        long long abc=LCM(ab,c);
        long long left=1;
        long long right=1LL*min({a,b,c})*n;
        while(left<right){
            long long mid=left+(right-left)/2;
            long long count=mid/a+mid/b+mid/c-mid/ab-mid/bc-mid/ac+mid/abc;
            if(count>=n)
             right=mid;
            else
             left=mid+1;
        }
        return left;
    }
};