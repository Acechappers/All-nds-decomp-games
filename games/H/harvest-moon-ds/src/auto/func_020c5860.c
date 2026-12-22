#include "m2c.h"
extern s8 *data_021c8c5c;
s32 func_020c5860(s32 arg0, s32 arg1) {
    u8 *c = (u8 *) (data_021c8c5c + 0x75AC) + 0x1F0;
    s32 v = arg1 + c[arg0];
    if (v > 0xFF) {
        v = 0xFF;
    }
    c[arg0] = v;
    return arg1;
}
