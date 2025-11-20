#include "Circle.h"

void Circle::Size() {
    answer = radius * radius * 3.14f;  // 半径 * 半径 * π (3.14) で面積を計算
}

void Circle::Draw() {
    printf("円の面積：%0.2f\n", answer);  // 計算した面積（答え）を表示
}

