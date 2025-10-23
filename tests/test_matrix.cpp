#include <cassert>
#include <iostream>
#include "../include/mathlib.h"

int main()
{
	mathlib::Matrix<int> matrix(3, 3);

	assert(matrix.rows() == 3);
	assert(matrix.cols() == 3);
	assert(matrix.size() == 9);
	assert(matrix.is_square());

	std::cout << "Matrix tests finished successfully" << std::endl;
	return 0;
}
