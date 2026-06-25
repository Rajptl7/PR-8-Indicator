#include <stdio.h>

void cubeArray(int *arr, int rows, int cols)
{
    int i, j;

    for(i=0; i<rows; i++)
    {
        for(j=0; j<cols; j++)
        {
            *(arr + i * cols + j) = (*(arr + i * cols + j)) * (*(arr + i * cols + j)) *(*(arr + i * cols + j));
        }
    }
}

int main()
{
    int arr[10][10], rows, cols, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter array elements:\n");
    for (i=0; i<rows; i++)
    {
        for (j=0; j<cols; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    cubeArray(&arr[0][0], rows, cols);

    printf("\nCube of all elements:\n");
    for (i=0; i<rows; i++)
    {
        for (j=0; j<cols; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}