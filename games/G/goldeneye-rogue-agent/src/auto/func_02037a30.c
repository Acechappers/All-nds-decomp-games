#include "m2c.h"

extern s32 data_020c5400;

void func_02037a30(s32 arg0) {
    data_020c5400 &= ~(1 << arg0);
}
