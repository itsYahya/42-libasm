#include "tests.h"

int test_read(void)
{
    int failed = 0;
    int p[2];
    char buf[10] = {0};

    if (pipe(p) == -1)
        return 1;

    if (write(p[1], "Hello", 5) != 5)
    {
        close(p[0]);
        close(p[1]);
        return 1;
    }
    close(p[1]);

    if (ft_read(p[0], buf, 0) != 0)
        failed++;
    if (ft_read(p[0], buf, sizeof(buf)) != 5)
        failed++;
    if (memcmp(buf, "Hello", 5) != 0)
        failed++;
    if (ft_read(p[0], buf, sizeof(buf)) != 0)
        failed++;

    close(p[0]);

    errno = 0;
    if (ft_read(-1, buf, 5) != -1 || errno != EBADF)
        failed++;

    return failed;
}