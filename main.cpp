#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"

int main(){    
    

    int l[6];
    scan_triangle_matrix((int *)l, 3);

    print_triangle_matrix((int *)l, 3);

    printf("%d ", max_triangle_matrix((int *)l, 3));
    printf("%d", min_triangle_matrix((int *)l, 3));
    printf("\n______________________________\n");
    int s[9];

    scan_square_matrix((int *)s, 3, 3);
    print_square_matrix((int *)s, 3, 3);
    printf("%d ", max_square_matrix((int *)s, 3, 3));
    printf("%d", min_square_matrix((int *)s, 3, 3));
    return 0;
}