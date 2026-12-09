#include <stdio.h>

int main() {
    double w, h;
    if (scanf("%lf %lf", &w, &h) != 2 || w <= 0 || h <= 0) {
        return 0;
    }

    // Dùng (w * 10000.0) / (h * h) thay vì chia 100 trước để tránh sai số số thực tại các mốc 18.5, 25.0, 30.0
    // (Nếu đề bài nhập chiều cao bằng MÉT thì đổi thành: double bmi = w / (h * h);)
    double bmi = (w * 10000.0) / (h * h);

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