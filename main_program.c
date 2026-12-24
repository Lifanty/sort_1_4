#include <stdio.h>
#include <stdlib.h>
#include "read_arr.h"
#include "replace_elements.h"

int main(void)
{
    int M, N;
    int len = 0;
    int new_len;
    int i;
    int *arr = NULL;
    FILE *f = fopen("input.txt", "r");

    if (f == NULL)
    {
        printf("File opening error\n");
        return -1;
    }

    if (fscanf(f, "%d%d", &M, &N) != 2 || M <= 0)
    {
        printf("Input error\n");
        fclose(f);
        return -2;
    }

    if (read_arr(f, &arr, &len) == 0)
    {
        printf("Array is empty or memory error\n");
        fclose(f);
        return -3;
    }

    fclose(f);

    printf("Array elements: {");

    for (i = 0; i < len; i++) printf("%d ", arr[i]);

    printf("}\n");

    new_len = replace_elements(arr, len, M, N);

    if (new_len == -1)
    {
        printf("Sum overflow\n");
        free(arr);
        return -4;
    }

    printf("New array: {");
    for (i = 0; i < new_len; i++) printf("%d ", arr[i]);
    printf("}\n");
    
    free(arr);

    return 0;
}