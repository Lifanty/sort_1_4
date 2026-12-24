#include "replace_elements.h"

int replace_elements(int *arr, int len, int M, int N)
{
    int i;
    int j;
    int k;
    int count;
    int remainder;
    int sum;

    N = ((N % M) + M) % M;

    i = 0;
    count = 0;

    while (i < len)
    {
        remainder = ((arr[i] % M) + M) % M;
        if (remainder == N)
        {
            j = i + 1;
            while (j < len)
            {
                remainder = ((arr[j] % M) + M) % M;
                if (remainder != N || arr[j] <= arr[j - 1]) break;
                j++;
            }

            if (j - i > 1)
            {
                sum = 0;
                for (k = i; k < j - 1; k++) sum += arr[k];
                arr[count] = sum;
                count++;
                i = j;
            }
            else
            {
                arr[count] = arr[i];
                count++;
                i++;
            }
        }
        else
        {
            arr[count] = arr[i];
            count++;
            i++;
        }
    }
    return count;
}