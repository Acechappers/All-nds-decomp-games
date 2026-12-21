#include "m2c.h"

extern u16 data_020f2504;

void func_020bc40c(s32 arg0) {
    data_020f2504 |= (u16) (1 << arg0);
}
