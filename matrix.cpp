#include "matrix.h"

static int * square_matrix_position(const int *matrix, int size_x, int y, int x){
    return (int *)((size_t)matrix + (size_x * x + y) * sizeof(int));
}

static int * triangle_matrix_position(const int *matrix, int y, int x){
    return (int *)((size_t)matrix + ((x + 1) * x / 2 + y) * sizeof(int));
}

bool scan_triangle_matrix(int *matrix, int size){
    if (matrix == NULL) return false;

    for (int x = 0; x < size; x++){
        for (int y = 0; y < x + 1; y++){
            scanf("%d", triangle_matrix_position(matrix, x, y));
        }
    }

    return true;
}

bool print_triangle_matrix(const int *matrix, int size){
    if (matrix == NULL) return false;

    for (int x = 0; x < size; x++){
        for (int y = 0; y < x + 1; y++){
            printf("%d ", *triangle_matrix_position(matrix, x, y));
        }
        printf("\n");
    }

    return true;
}

int max_triangle_matrix(const int *matrix, int size){
    if (matrix == NULL) return 0;

    int ans = *matrix;

    for (int x = 0; x < size; x++){
        for (int y = 0; y < x + 1; y++){
            int num = *triangle_matrix_position(matrix, x, y);
            if (ans < num){
                ans = num;
            }
        }
    }

    return ans;
}

int min_triangle_matrix(const int *matrix, int size){
    if (matrix == NULL) return 0;

    int ans = *matrix;
    for (int x = 0; x < size; x++){
        for (int y = 0; y < x + 1; y++){
            int num = *triangle_matrix_position(matrix, x, y);
            if (ans > num){
                ans = num;
            }
        }
    }

    return ans;
}
//________________________square_matrix______________________________

bool scan_square_matrix(int *matrix, int size_y, int size_x){
    if (matrix == NULL) return false;

    for (int x = 0; x < size_y; x++){
        for (int y = 0; y < size_x; y++){
            scanf("%d", square_matrix_position(matrix, size_x, x, y));
        }
    }

    return true;
}

bool print_square_matrix(const int *matrix, int size_y, int size_x){
    if (matrix == NULL) return false;

    for (int x = 0; x < size_y; x++){
        for (int y = 0; y < size_x; y++){
            printf("%d ", *square_matrix_position(matrix, size_x, x, y));
        }
        printf("\n");
    }

    return true;
}

int max_square_matrix(const int *matrix, int size_y, int size_x){
    if (matrix == NULL) return 0;
    int ans = *matrix;

    for (int x = 0; x < size_y; x++){
        for (int y = 0; y < size_x; y++){
            int num = *square_matrix_position(matrix, size_x, x, y);
            if (ans < num){
                ans = num;
            }
        }
    }

    return ans;
}

int min_square_matrix(const int *matrix, int size_y, int size_x){
    if (matrix == NULL) return 0;
    int ans = *matrix;

    for (int x = 0; x < size_y; x++){
        for (int y = 0; y < size_x; y++){
            int num = *square_matrix_position(matrix, size_x, x, y);
            if (ans > num){
                ans = num;
            }
        }
    }

    return ans;
}