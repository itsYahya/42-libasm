#include "tests.h"

int test_strdup(void)
{
    int failed = 0;
    const char *src = "Hello";
    char *ptr = ft_strdup(src);

    if (ptr == NULL || ptr == src)
        failed++;
    else
    {
        if (strcmp(ptr, src) != 0)
            failed++;
        free(ptr);
    }

    ptr = ft_strdup("");
    if (ptr == NULL)
        failed++;
    else
    {
        if (strcmp(ptr, "") != 0)
            failed++;
        free(ptr);
    }

    return failed;
}