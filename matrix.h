#ifndef MATRIX_H_
#define MATRIX_H_

#include <stdio.h>
#include <assert.h>
#include <math.h>

int min_hui_matrix(int *matrix, size_t size);

int max_hui_matrix(int *matrix, size_t size);

size_t scan_hui_matrix(int *data, int size_y);

void print_hui_matrix(const int *data, int size_y);

int min_triangle_matrix(const int *matrix, int size);

int max_triangle_matrix(const int *matrix, int size);

bool print_triangle_matrix(const int *matrix, int size);

bool scan_triangle_matrix(int *matrix, int size);

bool scan_square_matrix(int *matrix, int size_y, int size_x);

bool print_square_matrix(const int *matrix, int size_y, int size_x);

int min_square_matrix(const int *matrix, int size_y, int size_x);

int max_square_matrix(const int *matrix, int size_y, int size_x);

#endif