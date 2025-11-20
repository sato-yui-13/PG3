#pragma once
#include "IShape.h"
#include <iostream>

class Rectangle : public IShape {
public:

	void Size()override;
	void Draw()override;
private:

	int answer = 0;
};
