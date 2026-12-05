#include "tests.h"

int test_strlen(void)
{
    int failed = 0;

    if (ft_strlen("") != 0)
        failed++;
    if (ft_strlen("Hello") != 5)
        failed++;
    if (ft_strlen("Hello World") != 11)
        failed++;
    if (ft_strlen("Hello\0World") != 5)
        failed++;

    return failed;
}