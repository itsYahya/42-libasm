#include "tests.h"

int main(void)
{
    int fail = 0;
    int res;

    res = test_strlen();
    printf("ft_strlen: [ %s ]\n", res == 0 ? "PASS" : "FAIL");
    fail += res;

    res = test_strcpy();
    printf("ft_strcpy: [ %s]\n", res == 0 ? "PASS" : "FAIL");
    fail += res;

    res = test_strcmp();
    printf("ft_strcmp: [ %s ]\n", res == 0 ? "PASS" : "FAIL");
    fail += res;

    res = test_write();
    printf("ft_write:  [ %s ]\n", res == 0 ? "PASS" : "FAIL");
    fail += res;

    res = test_read();
    printf("ft_read:   [ %s ]\n", res == 0 ? "PASS" : "FAIL");
    fail += res;

    res = test_strdup();
    printf("ft_strdup: [ %s ]\n", res == 0 ? "PASS" : "FAIL");
    fail += res;

    res = test_calloc();
    printf("ft_calloc: [ %s ]\n", res == 0 ? "PASS" : "FAIL");
    fail += res;

    printf("\nTotal failed tests: %d\n", fail);
    return (fail != 0);
}