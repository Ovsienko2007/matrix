#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"

int main(){    
    

    int triangle_matrix[6];
    scan_triangle_matrix((int *)triangle_matrix, 3);

    print_triangle_matrix((int *)triangle_matrix, 3);

    printf("Maximum matrix element: %d\n", max_triangle_matrix((int *)triangle_matrix, 3));
    printf("Minimum matrix element: %d\n", min_triangle_matrix((int *)triangle_matrix, 3));
    printf("______________________________\n");

    int square_matrix[3][3]={};

    scan_square_matrix((int *)square_matrix, 3, 3);
    print_square_matrix((int *)square_matrix, 3, 3);
    printf("Maximum matrix element: %d\n", max_square_matrix((int *)square_matrix, 3, 3));
    printf("Minimum matrix element: %d\n", min_square_matrix((int *)square_matrix, 3, 3));
    
    return 0;
}