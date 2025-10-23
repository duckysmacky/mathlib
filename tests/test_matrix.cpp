#include <cassert>
#include <iostream>
#include "mathlib.h"

int main()
{
	mathlib::Matrix<int, 3, 3> matrix;

	assert(matrix.get_size() == 9);

	std::cout << "Matrix tests finished successfully" << std::endl;
	return 0;
}
