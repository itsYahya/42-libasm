#ifndef TESTS_H
#define TESTS_H

#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <stdlib.h>
#include <stdint.h>
#include "libasm.h"

int test_strlen(void);
int test_strcpy(void);
int test_strcmp(void);
int test_write(void);
int test_read(void);
int test_strdup(void);
int test_calloc(void);

#endif