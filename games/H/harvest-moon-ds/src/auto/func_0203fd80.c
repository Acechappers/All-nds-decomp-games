#include "m2c.h"
void func_0202bfbc(void *, void *, s32, s32, void *);
extern s8 data_02187104[];
extern s8 data_02187118[];
extern s8 data_02187128[];
extern s8 data_0218713c[];
extern s8 data_0218714c[];
extern void *data_021c8c5c;
void func_0203fd80(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187104);
    } else if (k == 3) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187118);
    } else if (k == 4) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_02187128);
    } else if (k == 5) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_0218713c);
    } else if (k == 1) {
        func_0202bfbc(p + 0x37F8, p + 0x1DA4, 6, 1, data_0218714c);
    }
}
