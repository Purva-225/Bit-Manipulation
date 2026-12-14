//Brute: 
class Solution {
public:
    int divide(int dividend, int divisor) {
          int sum = 0; 
          int ans = 0; 
      while(sum + divisor <= dividend){
          cnt = cnt+1; 
         sum += divisor; 
    }
    return cnt;
} // Can cause TLE & Runtime Error in -ve Cases. 

//Optimized: Tc: O(dividend) or O(log2 N)^2, Sc: O(1).
class Solution {
public:
    int divide(int dividend, int divisor) {
      
       if(divisor == dividend)
        return 1; 
       
       bool sign = true; 

      if(divisor >= 0 && dividend < 0){
         sign = false; 
      }else
        if(divisor < 0 && dividend >= 0){
            sign = false; 
      }

      long long n = llabs((long long)dividend); 
      long long d = llabs((long long)divisor); 

       long ans = 0; 

      while(n >= d){
       int cnt = 0; 
        while(n >= (d << (cnt+1))){
            cnt++; 
        }
        ans += 1 << cnt; 
        n -= (d << cnt);
      }

      if(ans == (1<<31) && sign == true){
        return INT_MAX; 
      }

      if(ans == (1<<31) && sign == false){
        return INT_MIN; 
      }

      return sign ? ans : -ans; 
    }
};
