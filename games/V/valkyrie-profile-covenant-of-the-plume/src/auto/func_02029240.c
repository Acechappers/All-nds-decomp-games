#include "m2c.h"

extern s32 data_020b1700;

void func_02029240(s32 arg0) {
    data_020b1700 &= ~arg0;
}
