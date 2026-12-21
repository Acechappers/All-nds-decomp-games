#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
} M2C_S8;

void func_02091d70(void *arg0, void *arg1) {
    *(M2C_S8 *) ((s8 *) arg0 + 4) = *(M2C_S8 *) ((s8 *) arg1 + 0);
}
