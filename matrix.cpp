#include "matrix.h"  
// we are going to use in the matrix constructor 
#include <cstdlib> // here for the random functions >> std::rand ans std::srand for random numbers
// this prevent repeated numbers every time you run the code, but it relys on the time you run the code so it will be different every time you run the code  
#include <ctime> // using it with std::time(nullptr) so we can get the cureent time ans use it as a seed for the random numbers 
#include <stdexcept> // this header contains standard exception classes like std::runtime_error() >> for stoping programm with an error message 

// Matrix::Matrix() this is the constructor of the matrix class
//after : we have the initializer part
//this a 2*2 zero integers is equal to zero
Matrix::Matrix() : rows(2), data(2, std::vector<int>(2, 0)) {}


// after taking the values from the users and sfter : the initializer list
// here we fiil it with the random values 
Matrix::Matrix(int rows, int cols) : rows(rows), cols(cols), data(rows, std::vector<int>(cols)) {
    // static_cast<unsigned> (.....) converts the value into an unsigned integer type
    std::srand(static_cast<unsigned>(std::time(nullptr))); // time(nullptr) gives a time value, >>> static_cast<unsigned>(...) converts it into the correct number type, >>> srand(...) uses it as the random seed.
    for(int i =0; i < rows; ++i){
        for (int j =0; j < cols; ++j){
            data[i][j] = std::rand() % 10; // to put simple number between 0 to 9
        }
    }
}

Matrix::~Matrix() = default;  // a destructor and the defualt tells the compiler to use the standard destructor behavior 



// the first operator +

Matrix Matrix::operator+(const Matrix& other) const{
    if(rows != other.rows || cols != other.cols)
    throw std::runtime_error("Size mismatched for +");
    Matrix result(rows, cols);
    for(int i = 0; i < rows; ++i)
        for(int j =0; j < cols; ++j)
            result.data[i][j] = data[i][j] + other.data[i][j];
    return result;
}

// the second operator -

Matrix Matrix::operator-(const Matrix& other) const{
    if (rows != other.rows || cols != other.cols)
    throw std::runtime_error("Size mismatch for -");
    Matrix result(rows, cols);
    for (int i = 0; i < rows; ++i)
        for (int j = 0; i < cols; ++j)
            result.data[i][j] = data[i][j] - other.data[i][j];
    return result;
}

// the third operator 

Matrix Matrix:: operator*(int number) const{
    Matrix result(rows, cols);
    for (int i = 0; i < rows; ++i)
        for (int j =0; j < cols; ++j)
            result.data[i][j]= data[i][j] * number;
    return result;
}

// the operator * in matrix

Matrix Matrix::operator*(const Matrix& other) const{
    if (cols != other.rows) throw std::runtime_error("Size mismatch for the matrix mulyiplication");
    Matrix result(rows, other.cols);
    for(int i = 0; i < rows; ++i){
       for (int j = 0; j < other.cols; ++j) {
           result.data[i][j]= 0;
           for(int k = 0; k < cols; ++k) {
               result.data[i][j] += data[i][k] * other.data[k][j];}}}
               return result;
            
}

// the operator = 

Matrix Matrix::operator=(const Matrix& other) {
     ///  This checks self-assignment. a = a; 
     // other is the right-hand matrix 
     // other& it means the address of the other
    if (this == &other) return *this; // this means the current subject this?? is a pointer but the this* ?? here the object itself
    rows = other.rows;
    cols = other.cols;
    data = other.data;
    return *this;
}

// the operator == 

bool Matrix::operator==(const Matrix& other) const {
    return rows == other.rows && cols == other.cols && data == other.data;
}

// the operator <<

std::ostream& operator<<(std::ostream& os, const Matrix& matrix){
    for(int i = 0; i < matrix.rows; ++i){
        for(int j =0; j < matrix.cols; ++j) {
            os << matrix.data[i][j] << ' ';
        }
        os << '\n';
    }
    return os;
}

// the operator >> 
std::istream& operator>>(std::istream& is, Matrix& matrix) {
    for(int i = 0; i < matrix.rows; ++i){
        for (int j = 0; j < matrix.cols; ++j ){
            is >> matrix.data[i][j];
        }

    }
    return is;
}

// the max number
int Matrix::maxElement() const {
    int mx= data[0][0];
    for (int i = 0; i < rows; ++i){
        for(int j = 0; j < cols; ++j){
            if (data[i][j] > mx) mx = data[i][j];
        }
    }
    return mx;

}

// the number of the rows and cols

int Matrix::getRows() const {return rows; }
int Matrix::getCols() const {return cols; }
