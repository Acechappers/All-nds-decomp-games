#include "m2c.h"

extern s32 data_02192640[];
extern s32 data_021c8c64;

s32 *func_020b6ad8(s32 *arg0) {
    *arg0         = (s32) data_02192640;
    data_021c8c64 = (s32) arg0 - 0x18;
    return arg0;
}
