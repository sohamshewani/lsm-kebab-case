```c
#ifndef LSM_CORE_H
#define LSM_CORE_H

#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <assert.h>

#include "bloom_filter.h"
#include "wal.h"

#define MAX_KEY_SIZE 1024
#define MAX_VALUE_SIZE 4096
#define MAX_TXN_SIZE 65536

typedef struct {
    char key[MAX_KEY_SIZE];
    char value[MAX_VALUE_SIZE];
} Entry;

bool lsm_init();
void lsm_shutdown();

int lsm_write(const char *key, const char *value);
int lsm_read(const char *key, char *value, size_t value_size);

#endif // LSM_CORE_H
```