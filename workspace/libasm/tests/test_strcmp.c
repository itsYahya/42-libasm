#include "tests.h"

int test_strcmp(void)
{
    int failed = 0;

    if (ft_strcmp("abc", "abc") != 0)
        failed++;
    if (ft_strcmp("abc", "abd") >= 0)
        failed++;
    if (ft_strcmp("abd", "abc") <= 0)
        failed++;
    if (ft_strcmp("", "") != 0)
        failed++;
    if (ft_strcmp("abc", "ab") <= 0)
        failed++;
    if (ft_strcmp("\xff", "\x01") <= 0)
        failed++;

    return failed;
}