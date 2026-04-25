#include <iostream>
#include "square_matrix.h"

int main(){

    Matrix a(2, 2);
    Matrix b(2, 2);

    std::cout << "Matrix A:\n" << a;
    std::cout << "Matrix B:\n" << b;

    Matrix c = a + b;
    std::cout << "A + B:\n" << c;

    SquareMatrix s(3);
    std::cout<< "Square matrix:\n" << s;
    std::cout<< "Symmetric: " << ( s.isSymmetric() ? " Yes " : " No " ) <<"\n";
    std::cout<< "Determinant: "<< s.determinant()<< "\n";
    



    return 0;
}
