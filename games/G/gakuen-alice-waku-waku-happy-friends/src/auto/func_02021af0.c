#include "m2c.h"

extern s32 data_02156cec;

void func_02021af0(s32 arg0) {
    data_02156cec &= ~(1 << arg0);
}
