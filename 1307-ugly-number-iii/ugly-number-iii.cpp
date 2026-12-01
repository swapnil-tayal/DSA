class Solution {
public:

    long long f(long long a, long long b, long long c, long long num) {

        long long da = num / a;
        long long db = num / b;
        long long dc = num / c;

        long long dab = num / lcm(a, b);
        long long dbc = num / lcm(b, c);
        long long dac = num / lcm(a, c);
        long long dabc = num / lcm(lcm(a, b), c);

        return da + db + dc - dab - dac - dbc + dabc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        
        long long s = 0;
        long long e = 1e18;
        long long ans = 0;

        while(s <= e){

            long long mid = (s+e)/2;
            long long x = f(a, b, c, mid);
            if(x < n){
                s = mid+1;
            }else{
                ans = mid;
                e = mid-1;
            }
        }
        return ans;
    }
};