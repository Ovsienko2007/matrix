#ifndef MATRIX_H_
#define MATRIX_H_

#include <stdio.h>
#include <assert.h>

int min_triangle_matrix(const int *matrix, int size);

int max_triangle_matrix(const int *matrix, int size);

bool print_triangle_matrix(const int *matrix, int size);

bool scan_triangle_matrix(int *matrix, int size);

bool scan_square_matrix(int *matrix, int size_y, int size_x);

bool print_square_matrix(const int *matrix, int size_y, int size_x);

int min_square_matrix(const int *matrix, int size_y, int size_x);

int max_square_matrix(const int *matrix, int size_y, int size_x);

#endif