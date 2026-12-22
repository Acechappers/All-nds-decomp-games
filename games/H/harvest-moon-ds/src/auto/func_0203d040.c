#include "m2c.h"
void func_0202bfbc(void *, void *, s32, s32, void *);
extern s8 data_02186168[];
extern s8 data_0218617c[];
extern s8 data_02186188[];
extern s8 data_02186198[];
extern s8 data_021861ac[];
extern void *data_021c8c5c;
void func_0203d040(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_02186168);
    } else if (k == 3) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_0218617c);
    } else if (k == 4) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_02186188);
    } else if (k == 5) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_02186198);
    } else if (k == 1) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_021861ac);
    }
}
