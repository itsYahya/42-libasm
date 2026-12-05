#include "tests.h"

int test_calloc(void)
{
    int failed = 0;
    unsigned char *ptr = ft_calloc(5, 4);

    if (ptr == NULL)
        failed++;
    else
    {
        for (size_t i = 0; i < 20; i++)
        {
            if (ptr[i] != 0)
                failed++;
        }
        free(ptr);
    }

    ptr = ft_calloc(0, 5);
    if (ptr == NULL)
        failed++;
    free(ptr);

    errno = 0;
    ptr = ft_calloc(SIZE_MAX, 2);
    if (ptr != NULL || errno != ENOMEM)
        failed++;
    free(ptr);

    return failed;
}