#include <stdio.h>

int main() {
    double w, h;
    
    // Kiểm tra xem có nhập đủ 2 số và các số đó có lớn hơn 0 hay không
    if (scanf("%lf %lf", &w, &h) != 2 || w <= 0 || h <= 0) {
        return 0;
    }

    double hm = h / 100.0;
    double bmi = w / (hm * hm);

    if (bmi < 18.5) {
        printf("UNDERWEIGHT\n");
    } else if (bmi < 25.0) {
        printf("NORMAL\n");
    } else if (bmi < 30.0) {
        printf("OVERWEIGHT\n");
    } else {
        printf("OBESE\n");
    }

    return 0;
}