#pragma once

#include <stdexcept>
#include <vector>
#include <format>

namespace mathlib {

template<typename T>
class Matrix
{
private:
	size_t m_rows, m_cols;
	std::vector<T> m_data;

public:
	Matrix(size_t rows, size_t cols)
		: m_rows(rows), m_cols(cols), m_data(rows * cols)
	{
		if (rows < 1 || cols < 1)
			throw std::invalid_argument("Matrix dimensions must be positive");
	}

	Matrix(size_t rows, size_t cols, const T& initial_value)
		: m_rows(rows), m_cols(cols), m_data(rows * cols, initial_value)
    {
			if (rows == 0 || cols == 0)
				throw std::invalid_argument("Matrix dimensions must be positive");
    }

	inline size_t rows() const { return m_rows; }
	inline size_t cols() const { return m_cols; }
	inline size_t size() const { return m_rows * m_cols; }
	inline bool is_square() const { return m_rows == m_cols; }

	T& operator ()(size_t row, size_t col)
	{
		check_bounds(row, col);
		return m_data[row * m_cols + col];
	}

	const T& operator ()(size_t row, size_t col) const
	{
		check_bounds(row, col);
		return m_data[row * m_cols + col];
	}

private:
	void check_bounds(size_t row, size_t col) const {
		if (row >= m_rows || col >= m_cols)
				throw std::out_of_range(std::format("Matrix index (%d, %d) out of range for %dx%d", row, col, m_rows, m_cols));
	}
};

} // namespace mathlib
