#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <vector>

class Matrix {

protected:
    int rows;
    int cols;
    
public:
    std::vector<std::vector<int>> data;
    Matrix();
    Matrix(int rows, int cols);
    virtual ~Matrix();

    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix operator*(int number) const;
    Matrix operator*(const Matrix& other) const;
    Matrix operator=(const Matrix& other);

    bool operator==(const Matrix& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Matrix& matrix);
    friend std::istream& operator>>(std::istream& is, Matrix& matrix);

    int maxElement() const;

    int getRows() const;
    int getCols() const;

};


#endif