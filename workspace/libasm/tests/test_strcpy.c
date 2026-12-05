#include "tests.h"

int test_strcpy(void)
{
    char buf[32];
    int failed = 0;

    if (ft_strcpy(buf, "Hello") != buf)
        failed++;
    if (strcmp(buf, "Hello") != 0)
        failed++;

    ft_strcpy(buf, "");
    if (strcmp(buf, "") != 0)
        failed++;

    ft_strcpy(buf, "Hello\0World");
    if (strcmp(buf, "Hello") != 0)
        failed++;

    return failed;
}