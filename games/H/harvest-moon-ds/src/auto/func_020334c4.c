#include "m2c.h"
s32 func_020b9fa0(void);
s32 func_020b9fc0(void);
extern s32 data_02152944[][3];
s32 func_020334c4(void) {
    s32 a = func_020b9fa0();
    return data_02152944[a][func_020b9fc0()];
}
