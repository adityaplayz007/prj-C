#include <stdio.h>

void findCubes(int *ptr, int size) {
    printf("\nCubes of all elements:\n");
    for (int i = 0; i < size * size; i++) {
       
        int cube = (*(ptr + i)) * (*(ptr + i)) * (*(ptr + i));
        printf("%d ", cube);
 
        
        if ((i + 1) % size == 0) {
            printf("\n");
        }
    }
}

int main() {
    int size;

    printf("Enter array's size: ");
    scanf("%d", &size);

    int a[size][size];

    printf("\nEnter array elements:\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    
    findCubes((int *)a, size);

    return 0;
}