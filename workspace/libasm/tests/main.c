#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include "libasm.h"

void test_strlen(void)
{
    const char *tests[] = {
        "",
        "A",
        "Hello World",
        "00000",
        "Hello\nWorld",
        "Hello\0World",
        "   "
    };

    printf("\n========== FT_STRLEN ==========\n");

    for (size_t i = 0; i < sizeof(tests) / sizeof(tests[0]); i++)
    {
        size_t expected = strlen(tests[i]);
        size_t result = ft_strlen(tests[i]);

        printf("Test %zu: expected=%zu, result=%zu [%s]\n",
            i + 1, expected, result,
            expected == result ? "PASS" : "FAIL");
    }
}

void test_strcpy(void)
{
    const char *tests[] = {
        "",
        "A",
        "Hello World",
        "00000",
        "Hello\nWorld",
        "Hello\0World",
        "   "
    };

    char expected[100];
    char result[100];
    char *ret;

    printf("\n========== FT_STRCPY ==========\n");

    for (size_t i = 0; i < sizeof(tests) / sizeof(tests[0]); i++)
    {
        memset(expected, 'X', sizeof(expected));
        memset(result, 'X', sizeof(result));

        strcpy(expected, tests[i]);
        ret = ft_strcpy(result, tests[i]);

        printf("Test %zu: content [%s] | return pointer [%s]\n",
            i + 1,
            memcmp(expected, result, sizeof(result)) == 0
                ? "PASS" : "FAIL",
            ret == result ? "PASS" : "FAIL");
    }
}

void test_strcmp(void)
{
    const char *tests[][2] = {
        {"abc", "abc"},
        {"abc", "abd"},
        {"abd", "abc"},
        {"abc", "ab"},
        {"ab", "abc"},
        {"", ""},
        {"", "a"},
        {"a", ""},
        {"Hello World", "Hello World"},
        {"Hello", "hello"},
        {"Hello\0World", "Hello"},
        {"\xff", "\x01"},
        {"\x01", "\xff"},
        {"\x80", "\x7f"}
    };

    printf("\n========== FT_STRCMP ==========\n");

    for (size_t i = 0; i < sizeof(tests) / sizeof(tests[0]); i++)
    {
        int expected = strcmp(tests[i][0], tests[i][1]);
        int result = ft_strcmp(tests[i][0], tests[i][1]);

        int expected_sign = (expected > 0) - (expected < 0);
        int result_sign = (result > 0) - (result < 0);

        printf("Test %zu: expected=%d, result=%d [%s]\n",
            i + 1, expected, result,
            expected_sign == result_sign ? "PASS" : "FAIL");
    }
}

void test_write(void)
{
    int fd = open("/dev/null", O_WRONLY);

    if (fd == -1)
    {
        perror("open");
        return;
    }

    struct {
        int fd;
        const void *buf;
        size_t count;
    } tests[] = {
        {fd, "Hello World", 11},
        {fd, "", 0},
        {fd, "Hello", 3},
        {fd, "Hello\nWorld", 11},
        {fd, "Hello\0World", 11},
        {-1, "Hello", 5},
        {-1, "", 0},
        {-42, "Hello", 5}
    };

    printf("\n========== FT_WRITE ==========\n");

    for (size_t i = 0; i < sizeof(tests) / sizeof(tests[0]); i++)
    {
        errno = 0;
        ssize_t expected = write(
            tests[i].fd, tests[i].buf, tests[i].count);
        int expected_errno = errno;

        errno = 0;
        ssize_t result = ft_write(
            tests[i].fd, tests[i].buf, tests[i].count);
        int result_errno = errno;

        printf("Test %zu: return [%s] | errno [%s]\n",
            i + 1,
            expected == result ? "PASS" : "FAIL",
            expected_errno == result_errno ? "PASS" : "FAIL");

        printf("  Return: expected=%zd, result=%zd\n",
            expected, result);

        printf("  Errno:  expected=%d, result=%d\n",
            expected_errno, result_errno);
    }

    close(fd);
}

void test_read(void)
{
    struct {
        const char *data;
        size_t data_len;
        size_t count;
        int invalid_fd;
    } tests[] = {
        {"Hello World", 11, 11, 0},
        {"Hello World", 11, 5, 0},
        {"Hello", 5, 100, 0},
        {"", 0, 100, 0},
        {"Hello", 5, 0, 0},
        {"Hello\0World", 11, 11, 0},
        {"", 0, 10, 1},
        {"", 0, 0, 1}
    };

    printf("\n========== FT_READ ==========\n");

    for (size_t i = 0; i < sizeof(tests) / sizeof(tests[0]); i++)
    {
        int p1[2];
        int p2[2];
        char expected_buf[100];
        char result_buf[100];

        if (pipe(p1) == -1)
        {
            perror("pipe");
            return;
        }
        if (pipe(p2) == -1)
        {
            perror("pipe");
            close(p1[0]);
            close(p1[1]);
            return;
        }

        write(p1[1], tests[i].data, tests[i].data_len);
        write(p2[1], tests[i].data, tests[i].data_len);

        close(p1[1]);
        close(p2[1]);

        memset(expected_buf, 'X', sizeof(expected_buf));
        memset(result_buf, 'X', sizeof(result_buf));

        errno = 0;
        ssize_t expected = read(
            tests[i].invalid_fd ? -1 : p1[0],
            expected_buf, tests[i].count);
        int expected_errno = errno;

        errno = 0;
        ssize_t result = ft_read(
            tests[i].invalid_fd ? -1 : p2[0],
            result_buf, tests[i].count);
        int result_errno = errno;

        printf("Test %zu: return [%s] | errno [%s] | buffer [%s]\n",
            i + 1,
            expected == result ? "PASS" : "FAIL",
            expected_errno == result_errno ? "PASS" : "FAIL",
            memcmp(expected_buf, result_buf, sizeof(result_buf))
                == 0 ? "PASS" : "FAIL");

        printf("  Return: expected=%zd, result=%zd\n",
            expected, result);

        printf("  Errno:  expected=%d, result=%d\n",
            expected_errno, result_errno);

        close(p1[0]);
        close(p2[0]);
    }
}

int main(void)
{
    test_strlen();
    test_strcpy();
    test_strcmp();
    test_write();
    test_read();
    return 0;
}