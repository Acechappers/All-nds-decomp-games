#include "m2c.h"
void func_0202bfbc(void *, void *, s32, s32, void *);
extern s8 data_02185310[];
extern s8 data_02185320[];
extern s8 data_0218532c[];
extern s8 data_0218533c[];
extern s8 data_0218534c[];
extern void *data_021c8c5c;
void func_02037cb4(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_02185310);
    } else if (k == 3) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_02185320);
    } else if (k == 4) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_0218532c);
    } else if (k == 5) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_0218533c);
    } else if (k == 1) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 5, 1, data_0218534c);
    }
}
