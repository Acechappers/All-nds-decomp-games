#include "m2c.h"
void func_0202bfbc(void *, void *, s32, s32, void *, s32);
s32 func_020c4084(s32);
extern void *data_021c8c5c;
extern s8 data_02185c4c[];
extern s8 data_02185c64[];
extern s8 data_02185c78[];
extern s8 data_02185c90[];
extern s8 data_02185ca8[];
void func_0203c2d8(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02185c4c, func_020c4084(0));
    } else if (k == 3) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02185c64, func_020c4084(0));
    } else if (k == 4) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 4, 1, data_02185c78, func_020c4084(0));
    } else if (k == 5) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 4, 1, data_02185c90, func_020c4084(0));
    } else if (k == 1) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02185ca8, func_020c4084(0));
    }
}
