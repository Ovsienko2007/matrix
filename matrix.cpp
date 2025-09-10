#include "matrix.h"

static int * triangle_matrix_position(const int *matrix, int y, int x);
static int * square_matrix_position(const int *matrix, int size_x, int y, int x);

bool scan_triangle_matrix(int *matrix, int size){
    assert(matrix != NULL);

    for (int x = 0; x < size; x++){
        for (int y = 0; y < x + 1; y++){
            scanf("%d", triangle_matrix_position(matrix, x, y));
        }
    }

    return true;
}

bool print_triangle_matrix(const int *matrix, int size){
    assert(matrix != NULL);

    for (int x = 0; x < size; x++){
        for (int y = 0; y < x + 1; y++){
            printf("%d ", *triangle_matrix_position(matrix, x, y));
        }
        printf("\n");
    }

    return true;
}

int max_triangle_matrix(const int *matrix, int size){
    assert(matrix != NULL);

    int ans = *matrix;

    for (int elem_num = 0; elem_num < size * (size + 1) / 2; elem_num++){
        ans = ans < matrix[elem_num] ? matrix[elem_num] : ans;
    }

    return ans;
}

int min_triangle_matrix(const int *matrix, int size){
    assert(matrix != NULL);

    int ans = *matrix;

    for (int elem_num = 0; elem_num < size * (size + 1) / 2; elem_num++){
        ans = ans > matrix[elem_num] ? matrix[elem_num] : ans;
    }

    return ans;
}
//________________________square_matrix______________________________

bool scan_square_matrix(int *matrix, int size_y, int size_x){
    assert(matrix != NULL);

    for (int x = 0; x < size_y; x++){
        for (int y = 0; y < size_x; y++){
            scanf("%d", square_matrix_position(matrix, size_x, x, y));
        }
    }

    return true;
}

bool print_square_matrix(const int *matrix, int size_y, int size_x){
    assert(matrix != NULL);

    for (int x = 0; x < size_y; x++){
        for (int y = 0; y < size_x; y++){
            printf("%d ", *square_matrix_position(matrix, size_x, x, y));
        }
        printf("\n");
    }

    return true;
}

int max_square_matrix(const int *matrix, int size_y, int size_x){
    assert(matrix != NULL);

    int ans = *matrix;

    for (int elem_num = 0; elem_num < size_y * size_x; elem_num++){
        ans = ans < matrix[elem_num] ? matrix[elem_num] : ans;
    }

    return ans;
}

int min_square_matrix(const int *matrix, int size_y, int size_x){
    assert(matrix != NULL);

    int ans = *matrix;

    for (int elem_num = 0; elem_num < size_y * size_x; elem_num++){
        ans = ans > matrix[elem_num] ? matrix[elem_num] : ans;
    }

    return ans;
}

static int * square_matrix_position(const int *matrix, int size_x, int y, int x){
    return (int *)((size_t)matrix + (size_x * x + y) * sizeof(int));
}

static int * triangle_matrix_position(const int *matrix, int y, int x){
    return (int *)((size_t)matrix + ((y + 1) * y / 2 + x) * sizeof(int));
}