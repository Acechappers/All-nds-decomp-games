#include "m2c.h"

extern s32 data_020eedac;

void func_0208290c(void *arg0) {
    data_020eedac = M2C_FIELD(arg0, s32 *, 8);
}
