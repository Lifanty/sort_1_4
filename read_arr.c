#include "read_arr.h"

int read_arr(FILE *f, int **arr, int *len)
{
    int capacity = 2;
    int current;
    int *temp;

    *arr = malloc(capacity * sizeof(int));

    if (*arr == NULL) return 0;

    while (fscanf(f, "%d", &current) == 1)
    {
        if (*len == capacity)
        {
            capacity *= 2;

            temp = realloc(*arr, capacity * sizeof(int));

            if (temp == NULL)
            {
                free(*arr);
                *arr = NULL;
                return 0;
            }
            *arr = temp;
        }

        (*arr)[*len] = current;
        (*len)++;
    }

    if (*len == 0)
    {
        free(*arr);
        *arr = NULL;
        return 0;
    }
    return 1;
}