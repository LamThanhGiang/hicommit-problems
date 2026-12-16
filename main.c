#include <stdio.h>
int main (){
  long long n;
  scanf("%lld",&n);
  int dem=0;
  do{
   dem++;
    n/=10;
  }while(n!=0);
  printf("%d",dem);
  return 0;
}