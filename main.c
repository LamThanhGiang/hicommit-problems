#include <stdio.h>
int main (){
  long long  n;
  scanf("%lld",n);
  int i=0;
  do{
   i++;
    n/=10;
  }while(n<0);
  printf("%d",i);
  return 0;
}