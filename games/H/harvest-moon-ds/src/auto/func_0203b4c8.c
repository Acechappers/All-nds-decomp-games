#include "m2c.h"
void func_0202bfbc(void *, void *, s32, s32, void *, s32);
s32 func_020c4084(s32);
extern void *data_021c8c5c;
extern s8 data_02185a5c[];
extern s8 data_02185a74[];
extern s8 data_02185a88[];
extern s8 data_02185aa0[];
extern s8 data_02185ab8[];
void func_0203b4c8(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02185a5c, func_020c4084(0));
    } else if (k == 3) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02185a74, func_020c4084(0));
    } else if (k == 4) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 4, 1, data_02185a88, func_020c4084(0));
    } else if (k == 5) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 4, 1, data_02185aa0, func_020c4084(0));
    } else if (k == 1) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02185ab8, func_020c4084(0));
    }
}
