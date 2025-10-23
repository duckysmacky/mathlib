#pragma once

#include <array>

namespace mathlib {

template<typename T, int rows_, int cols_>
class Matrix
{
private:
	std::array<T, rows_ * cols_> m_array;

public:
	Matrix()
	{
		static_assert(rows_ > 0 && cols_ > 0);
	}

	inline int get_size() const { return rows_ * cols_; }
};

} // namespace mathlib
