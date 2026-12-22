#include "m2c.h"
void func_0202bfbc(void *, void *, s32, s32, void *, s32);
s32 func_020c4084(s32);
extern void *data_021c8c5c;
extern s8 data_02185628[];
extern s8 data_02185640[];
extern s8 data_02185658[];
extern s8 data_0218566c[];
extern s8 data_02185688[];
void func_02038818(s8 *p) {
    u8 k = *(u8 *) ((s8 *) data_021c8c5c + 0x8E5C);
    if (k == 2) {
        func_0202bfbc(p + 0x2B60, p + 0x1DA4, 6, 1, data_02185628, func_020c4084(0));
    } else if (k == 3) {
        func_0202bfbc(p + 0x2B60, p + 0x1DA4, 5, 1, data_02185640, func_020c4084(0));
    } else if (k == 4) {
        func_0202bfbc(p + 0x2B60, p + 0x1DA4, 4, 1, data_02185658, func_020c4084(0));
    } else if (k == 5) {
        func_0202bfbc(p + 0x2B60, p + 0x1DA4, 4, 1, data_0218566c, func_020c4084(0));
    } else if (k == 1) {
        func_0202bfbc(p + 0x2B60, p + 0x1DA4, 6, 1, data_02185688, func_020c4084(0));
    }
}
