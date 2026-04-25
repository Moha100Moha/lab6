#ifndef SQUARE_MATRIX_H
#define SQUARE_MATRIX_H

#include "matrix.h"

// derived class from the base one 

class SquareMatrix : public Matrix {
public:
    SquareMatrix();
    explicit SquareMatrix(int size); // the constructor can only call directly like SquareMatrix s(5); // no automatic conversation
    ~SquareMatrix() override; //“this function is replacing a virtual function from the parent class.”

    int determinant() const;
    bool isSymmetric() const;
    SquareMatrix power(int n) const;
    

private:
    int determinantRecursive (const std::vector<std::vector<int>>& mat) const; // just a helper


};

#endif