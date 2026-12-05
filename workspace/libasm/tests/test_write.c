#include "tests.h"

int test_write(void)
{
    int failed = 0;
    int p[2];
    char buf[6] = {0};

    if (pipe(p) == -1)
        return 1;

    if (ft_write(p[1], "Hello", 5) != 5)
        failed++;
    if (ft_write(p[1], "", 0) != 0)
        failed++;

    close(p[1]);

    if (read(p[0], buf, 5) != 5)
        failed++;
    if (strcmp(buf, "Hello") != 0)
        failed++;

    close(p[0]);

    errno = 0;
    if (ft_write(-1, "Hello", 5) != -1 || errno != EBADF)
        failed++;

    return failed;
}