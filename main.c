#include <stdio.h>

int main() {
  int dongia1,dongia2,dongia3,dongia4,dongia5,dongia6,tongtien,kwh;
  scanf("%d",&kwh);
  dongia1=1678;
  dongia2=1734;
  dongia3=2014;
  dongia4=2536;
  dongia5=2834;
  dongia6=2927;
  if(kwh<=50){
    tongtien=kwh*dongia1;
  }
  else if (kwh<=100){
    tongtien=50*dongia1+(kwh-50)*dongia2;
  }
  else if (kwh<=200){
    tongtien=50*dongia1+(kwh-50)*dongia2+(kwh-100)*dongia3;
  }
  else if (kwh<=300){
    tongtien=50*dongia1+(kwh-50)*dongia2+(kwh-100)*dongia3+(kwh-200)*dongia4;
  }
  else if (kwh<=400){
    tongtien=50*dongia+(kwh-50)*dongia2+(kwh-100)*dongia3+(kwh-200)*dongia4+(kwh-300)*dongia5;         
  }
  else {
    tongtien=50*dongia1+(kwh-50)*dongia2+(kwh-100)*dongia3+(kwh-200)*dongia4+(kwh-300)*dongia5+(kwh-400)*dongia6;
  } 
  printf("%d",tongtien);
  return 0;
}