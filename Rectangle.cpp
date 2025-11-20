#include "Rectangle.h"

void Rectangle::Size() {
    answer = width * height;  // 横幅と縦幅を掛け合わせて面積を計算
}

void Rectangle::Draw() {
    printf("四角形の面積：%d\n", answer);  // 面積（答え）を表示
}
