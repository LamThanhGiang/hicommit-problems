#include <stdio.h>
int main (){
  long long n;
  scanf("%lld",&n);
  n==1;{
  int sum=0;
 while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        printf("%d", sum);
    }
    return 0;
}