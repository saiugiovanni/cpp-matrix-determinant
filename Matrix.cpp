//
//  Matrix.cpp
//  Determinant2
//
//  Created by ing.conti on 07/10/22.
//

#include <vector>
// #include <iostream>
#include "Matrix.h"
#include<cmath>
using std::vector;
using std::pow;

Matrix::Matrix( size_t nRows, size_t nCols) {
    for(size_t i=0; i<nRows; ++i){
        vector<double> myVector;
        for(size_t j=0; j<nCols; ++j){
            double tempVal = 0.0; // Temporary Variable
            myVector.push_back(tempVal);
        }
        Mat.push_back(myVector); // Creating the Matrix
    }
}


double Matrix::getElem(size_t i, size_t j) const{
    if(i>=0 && i<Mat[0].size()) // Check if row indexes are acceptable
        if (j >= 0 && j<Mat.size()) // Check if column indexes are acceptable
            return Mat[i][j]; // return the element in row i and column j of the matrix
    return INVALID; // default value. Only to allow build.
}

double Matrix::determinant() const{

    if( Mat[0].size() == Mat.size() ) { // For non-square matrix code will return invalid.
        // Inside this "if" every matrix is a square matrix, therefore I consider only one dimension
        if (Mat[0].size() == 1) // 1x1 matrix
            return getElem(0,0);
        if (Mat[0].size() == 2) // 2x2 matrix
            return getElem(0,0)* getElem(1,1)-getElem(0,1)*getElem(1,0);
        if (Mat[0].size() >= 3) { // Matrix with order >= 3
            // Laplace expansion by row for the Determinant: det(A)=sum_{j=1}^{n} ( a_{ij} * (-1)^(i+j) * det(A_ij) )
            double det_matrix = 0;
            // I initialize the sub-matrix which is obtained by deleting i_th row and j_th column from A
            Matrix SubMat(Mat[0].size() - 1, Mat.size() - 1); //(n-1)x(n-1)
            for (size_t n = 0; n < Mat.size(); ++n) { // This "for" represents the sum.
                int i = 1; // I implement the Laplace expansion by the first row, therefore when I create the submatrix the first row will always be deleted
                int j = 0; // I start from the first column
                if (j == n) // I do not consider the first column if it is contained in the entry a_ij
                    j = j + 1;
                for (size_t k = 0; k < Mat[0].size() - 1; ++k) { // I pass the rows of the submatrix
                    for (size_t l = 0; l < Mat.size() - 1; ++l) { // I pass the columns of the submatrix
                        SubMat.Mat[k][l] = Mat[i][j];
                        j = j + 1;
                        if (j == n) // I do not consider the column containing the entry a_ij
                            j = j + 1;
                    }
                    i = i + 1; // I increase the row of the original Matrix
                    j = 0; // I return to the first column of teh original Matrix
                    if (j == n)
                        j = j + 1;
                }
                // I compute the sum of the determinant step by step
                det_matrix = det_matrix + getElem(0, n) * (std::pow(-1, 0 + n)) * SubMat.determinant();
            }
            return det_matrix;
        }
    }
             return INVALID; // default value. Only to allow build.
     }

