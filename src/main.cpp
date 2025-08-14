//
// Created by 이민성 on 25. 8. 12.
//

#include <iostream>
#include <chrono>
#include <cmath>

const int row = 100;
const int col = 100;
const int size = col * row;

int matrix0[size] ;
int matrix1[size];
int matrixoutput0[size];

int matrix2[row][col];
int matrix3[row][col];
int matrixoutput1[row][col];

int main() {
    // 초기화
    std::fill(matrix0, matrix0 + size, 1);
    std::fill(matrix1, matrix1 + size, 1);
    std::fill(matrixoutput0, matrixoutput0 + size, 0);

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            matrix2[i][j] = 1;
            matrix3[i][j] = 1;
            matrixoutput1[i][j] = 0;
        }
    }

    // O(n)
    std::cout << "1차원 배열 덧샘연산" << std::endl;
    std::chrono::system_clock::time_point start = std::chrono::system_clock::now();
    for (int i = 0; i < size; i++) {
        matrixoutput0[i] = matrix0[i] + matrix1[i];
    }
    std::chrono::system_clock::time_point end = std::chrono::system_clock::now();
    std::chrono::microseconds elapsed_seconds = end - start;
    std::cout << "time = " << elapsed_seconds.count() << "μs" << std::endl;

    /*
    std::cout << "행렬의 덧샘 결과" << std::endl;

    for (int i = 0; i < size; i++) {
        std::cout << matrixoutput0[i];
        if (i % col == col-1)
            std::cout << std::endl;
    }
    std::cout << "\n\n\n\n";
    */



    // O(n^2)
    std::cout << "2차원 배열 덧샘연산" << std::endl;
    start = std::chrono::system_clock::now();
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            matrixoutput1[i][j] = matrix2[i][j] + matrix3[i][j];
        }
    }
    end = std::chrono::system_clock::now();
    elapsed_seconds = end - start;
    std::cout << "time = " << elapsed_seconds.count() << "μs" << std::endl;

    /*
    std::cout << "행렬의 덧샘 결과" << std::endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            std::cout << matrixoutput1[i][j];
        }
        std::cout << std::endl;
    }*/

    // 초기화
    std::fill(matrix0, matrix0 + size, 1);
    std::fill(matrix1, matrix1 + size, 1);
    std::fill(matrixoutput0, matrixoutput0 + size, 0);

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            matrix2[i][j] = 1;
            matrix3[i][j] = 1;
            matrixoutput1[i][j] = 0;
        }
    }

    // O(n^2)
    std::cout << "1차원 배열 곱샘연산" << std::endl;
    start = std::chrono::system_clock::now();
    int sum = 0;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < row; j++) {
            sum += matrix0[static_cast<int>(i / col) * col + j] * matrix1[j * col + i % col];
        }
        matrixoutput0[i] = sum;
        sum = 0;
    }
    end = std::chrono::system_clock::now();
    std::chrono::milliseconds sec = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
    std::cout << "time = " << sec.count() << "ms" << std::endl;
    /*
    std::cout << "곱샘 결과" << std::endl;
    for (int i = 0; i < size; i++) {
        std::cout << matrixoutput0[i];
        if (i % col == col-1)
            std::cout << std::endl;
    }
    std::cout << "\n\n\n\n";
    */





    // O(n^2)
    std::cout << "2차원 배열 곱샘연산" << std::endl;
    start = std::chrono::system_clock::now();
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < row; j++) {
            sum += matrix2[static_cast<int>(i / col)][j] * matrix3[j][static_cast<int>(i % col)];
        }
        matrixoutput1[static_cast<int>(i / col)][i % col] = sum;
        sum = 0;
    }
    end = std::chrono::system_clock::now();
    sec = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
    std::cout << "time = " << sec.count() << "ms" << std::endl;

    /*
    std::cout << "곱샘 결과" << std::endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            std::cout << matrixoutput1[i][j];
        }
        std::cout << std::endl;
    }
    std::cout << "\n\n\n\n";
    */
    return 0;
}
