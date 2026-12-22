#include "m2c.h"
s32 func_020c9f74(s32);
typedef struct {
    u8 a;
    u8 b;
} P;
extern P data_0215e4e4[];
extern P data_0215e4e5[];
void func_0210138c(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 x, y;
    s32 i = arg0 - 0x39;
    x     = func_020c9f74(data_0215e4e4[i].a - 1) + 1;
    y     = func_020c9f74(data_0215e4e5[i].a - 1) + 4;
    *arg1 = (x << 12) + 0x800;
    *arg2 = (y << 12) + 0x800;
}
