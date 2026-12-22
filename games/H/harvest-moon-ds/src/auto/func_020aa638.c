#include "m2c.h"
extern s32 data_021c8c5c;
void func_020aa638(s32 *a, s32 v) {
    s32 i = a[1] - 0x53;
    s32 g = data_021c8c5c + 0x5A54;
    if (v < 0) {
        v = 0;
    }
    if (v > 0xff) {
        v = 0xff;
    }
    ((u8 *) (i * 0xC + g))[3] = v;
}
