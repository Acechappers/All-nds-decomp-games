#include "m2c.h"

extern void *data_02157714;

typedef struct {
    s32 f0;
    s32 f1;
} M2C_S8;

void func_02022d3c(void *arg0) {
    *(M2C_S8 *) ((s8 *) arg0 + 0) = *(M2C_S8 *) ((s8 *) data_02157714 + 124);
}
