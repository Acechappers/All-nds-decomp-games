#include "m2c.h"
extern s8 *data_021c8c5c;
void func_020c57c4(s32 arg0) {
    ((u32 *) (data_021c8c5c + 0x75AC))[arg0 >> 5] |= 1 << (arg0 & 0x1F);
}
