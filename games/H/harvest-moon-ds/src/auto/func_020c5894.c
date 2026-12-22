#include "m2c.h"
extern s8 *data_021c8c5c;
u8 func_020c5894(s32 arg0) {
    u8 *c = (u8 *) (data_021c8c5c + 0x75AC) + 0x1F0;
    u8 v  = c[arg0];
    if (v != 0) {
        v--;
    }
    c[arg0] = v;
    return v;
}
