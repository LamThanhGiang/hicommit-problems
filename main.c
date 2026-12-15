#include <stdio.h>
int main() {
  float dtb;
  scanf("%f", &dtb);
  if (dtb>=9) {
    printf("A");
    } else if (8.0<=dtb) {
    printf("B+");
  } else if (7.0<=dtb){
    printf("B");
  } else if (6.5<=dtb){
    printf("C+");
  } else if (5.5 <=dtb){
    printf("C");
  } else if (5.0<=dtb){
    printf("D+");
  } else if (4.0 <=dtb){
    printf("D");
  } else {
    printf("F");
  }
  return 0;
}
    