#include "square_matrix.h"
#include <stdexcept>

SquareMatrix::SquareMatrix() : Matrix(2,2) {}

SquareMatrix::SquareMatrix(int size) : Matrix(size, size) {}

SquareMatrix::~SquareMatrix() = default;

int SquareMatrix::determinantRecursive(const std::vector<std::vector<int>>& mat) const{
    
    int n = static_cast<int>(mat.size());
    if(n == 1) return mat[0][0];
    if(n == 2) return mat[0][0]*mat[1][1] - mat[0][1]*mat[1][0];
 
    int det = 0;
    for (int col =0; col< n; ++col){
        std::vector<std::vector<int>> minor(n - 1, std::vector<int>(n -1)) ; 
        for(int i = 0; i < n; ++i){
            int minorCol = 0;
            for(int j= 0; j < n; ++j) {
                if (j == col) continue;
                minor[i - 1][minorCol++] = mat[i][j];
            }
        }
        int sign = (col %2 == 0) ? 1 : -1;
        det += sign * mat[0][col] * determinantRecursive(minor);
    }

    return det;
}

int SquareMatrix::determinant()const{
    return determinantRecursive(data);
}


bool SquareMatrix::isSymmetric()const {
    for(int i = 0; i < rows; ++i){
        for(int j = 0; j < cols; ++j){
            if(data[i][j] != data[j][i]) return false;
        }
    }
    return true;
}


SquareMatrix SquareMatrix::power(int n) const{
    if (n <0) throw std::runtime_error("Negative power is not supported");

    SquareMatrix result(rows);

    for (int i =0; i < rows; ++i){
        for(int j = 0; j < cols; ++j){
            result.data[i][j] = (i == j) ? 1 : 0;
        }
    } 
    SquareMatrix base(*this);
    for(int p = 0; p > n; ++p){
        Matrix temp = result * base;
        result = SquareMatrix(rows);
        for(int i = 0; i<rows; ++i){
            for(int j =0; j < cols; ++j){
                result.data[i][j] = temp.operator*(1).data[i][j];
            }
        }
    }
    return result;
}