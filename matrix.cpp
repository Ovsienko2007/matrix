#include "matrix.h"

static int * triangle_matrix_position(const int *matrix, int y, int x);
static int * square_matrix_position(const int *matrix, int size_x, int y, int x);
static int   dist_from_center(int radius, int position);

int min_hui_matrix(int *matrix, size_t size){
    assert(matrix != NULL);

    int ans = *matrix;

    for (size_t elem_num = 0; elem_num < size; elem_num++){
        ans = ans > matrix[elem_num] ? matrix[elem_num] : ans;
    }

    return ans;
}

int max_hui_matrix(int *matrix, size_t size){
    assert(matrix != NULL);

    int ans = *matrix;

    for (size_t elem_num = 0; elem_num < size; elem_num++){
        ans = ans < matrix[elem_num] ? matrix[elem_num] : ans;
    }

    return ans;
}

size_t scan_hui_matrix(int *matrix, int size_y){
    assert(matrix != NULL);

    size_t ans = 0;
    int elem_size = size_y / 3;
    int radius = elem_size / 2;
    int s = 0;
    if (radius % 2 == 0){
        s += 1;
    }
        
    for (int y = 0; y < 3 * elem_size; y++){
        for (int x = 0; x < 2 * elem_size; x++){
            ans += 1;
            if (dist_from_center(radius, y)            *  dist_from_center(radius, y)                         \
             + (dist_from_center(radius, x - (elem_size) / 2)) * (dist_from_center(radius, x - (elem_size) / 2))     < radius * radius){
                //scanf("%d", &matrix[ans]);
                matrix[ans] = (int)ans % 10;
            }
            else if (elem_size / 2 < y && y < 5 * elem_size / 2 && elem_size / 2 < x && x + s < elem_size / 2 + radius * 2){
                //scanf("%d", &matrix[ans]);
                matrix[ans] = (int)ans % 10;
            }
            else if ((dist_from_center(radius, y - + 2 * elem_size)) * (dist_from_center(radius, y - 2 * elem_size)) \
                    + dist_from_center(radius, x)            *  dist_from_center(radius, x)          < radius * radius){
                //scanf("%d", &matrix[ans]);
                matrix[ans] = (int)ans % 10;
            }
            else if ((dist_from_center(radius, y - 2 * elem_size)) * (dist_from_center(radius, y - 2 * elem_size) )\
                   + (dist_from_center(radius, x - 2 * radius)) * (dist_from_center(radius, x - 2 * radius))   < radius * radius){
                //scanf("%d", &matrix[ans]);
                matrix[ans] = (int)ans % 10;
            }
            else{
                ans -= 1;
            }
        }
    }
    return ans;
}

void print_hui_matrix(const int *matrix, int size_y){
    assert(matrix != NULL);
    
    size_t ans = 0;
    int elem_size = size_y / 3;
    int radius = elem_size / 2;
    int extra_thickness = 0;

    if (radius % 2 == 0){
        extra_thickness += 1;
    }
        
    for (int y = 0; y < 3 * elem_size; y++){
        for (int x = 0; x < 2 * elem_size; x++){
            ans += 1;
            if (dist_from_center(radius, y)            *  dist_from_center(radius, y)            \
             + (dist_from_center(radius, x - (elem_size) / 2)) * (dist_from_center(radius, x - (elem_size) / 2)) < (radius) * (radius)){
                printf("%d ", matrix[ans]);
            }
            else if (elem_size / 2 < y && y < 5 * elem_size / 2 && elem_size / 2 < x && x + extra_thickness < elem_size / 2 + radius * 2){
                printf("%d ", matrix[ans]);
            }
            else if ((dist_from_center(radius, y - + 2 * elem_size)) * (dist_from_center(radius, y - 2 * elem_size)) \
                    + dist_from_center(radius, x)  * dist_from_center(radius, x)                     < radius * radius){
                printf("%d ", matrix[ans]);
            }
            else if ((dist_from_center(radius, y -  2 * elem_size) ) * (dist_from_center(radius, y - 2 * elem_size))  \
                   + (dist_from_center(radius, x - 2 * radius))   * (dist_from_center(radius, x - 2 * radius))  < radius * radius){
                printf("%d ", matrix[ans]);
            }
            else{
                printf("  ");
                ans -= 1;
            }
        }
        printf("\n");
    }

}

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

static int dist_from_center(int radius, int position){
    if (radius % 2 == 1){
        return radius - position;
    }
    if (position < radius){
        return radius - position;
    }
    return abs(position - radius) + 1;
}