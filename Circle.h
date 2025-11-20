#pragma once

#include "IShape.h"
#include <cstdio>

    class Circle : public IShape {
    public:
        void Size()override;
        void Draw()override;
    private:

        float radius=4;  // 半径
        float answer;  // 面積
};


