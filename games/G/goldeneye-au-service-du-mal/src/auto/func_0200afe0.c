#include "m2c.h"

extern u16 data_020bf8a0;

void func_0200afe0(s32 arg0) {
    data_020bf8a0 |= 1 << arg0;
}
