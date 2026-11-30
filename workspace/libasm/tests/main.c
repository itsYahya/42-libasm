#include <stdio.h>
#include <string.h>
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

int main(void)
{
    test_strlen();
    test_strcpy();
    test_strcmp();
    return 0;
}