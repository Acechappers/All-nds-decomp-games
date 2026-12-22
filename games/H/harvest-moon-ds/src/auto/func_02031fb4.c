#include "m2c.h"
void func_0202bfbc(void *, void *, s32, s32, void *);
extern s8 data_02183dd0[];
extern s8 data_02183de4[];
extern s8 data_02183df0[];
extern s8 data_02183e00[];
extern s8 data_02183e10[];
extern void *data_021c8c5c;
void func_02031fb4(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02183dd0);
    } else if (k == 3) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02183de4);
    } else if (k == 4) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02183df0);
    } else if (k == 5) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02183e00);
    } else if (k == 1) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02183e10);
    }
}
