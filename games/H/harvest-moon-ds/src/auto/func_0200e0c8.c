#include "m2c.h"
extern s32 func_0200dac0(s32);
extern void func_02024efc(u8 *, s32, s32, s32, s32, u8);
extern void func_02017904(u8 *, u8 *, s32);
extern void func_02004b0c(u8 *, s32);

void func_0200e0c8(u8 *self, s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    if (*(s32 *) (self + 0x1DA4) != a || *(s32 *) (self + 0x1DB4) != b) {
        r = func_0200dac0(a);
        if (r != -1) {
            if (b == -1) {
                b = 0;
            }
            func_02024efc(self + 0x2E4 + 0x1C00, r, b, *(u16 *) (self + 0x1EEC) != 0x28 ? 0x28 : 0x78, 5, self[0x1EFC]);
            func_02017904(self + 0x224 + 0x1C00, self + 0x2E4 + 0x1C00, 1);
            func_02004b0c(self + 0x228 + 0x1C00, 1);
        } else {
            func_02004b0c(self + 0x228 + 0x1C00, 0);
        }
        *(s32 *) (self + 0x1DA4) = a;
        *(s32 *) (self + 0x1DB4) = b;
    }
    if (*(s32 *) (self + 0x1DA8) != c || *(s32 *) (self + 0x1DB8) != d) {
        r = func_0200dac0(c);
        if (r != -1) {
            if (d == -1) {
                d = 0;
            }
            func_02024efc(self + 0xEF0 + 0x1000, r, d, *(u16 *) (self + 0x1EF8) != 0xC8 ? 0xC8 : 0x118, 8, self[0x1EFC]);
            func_02017904(self + 0x254 + 0x1C00, self + 0xEF0 + 0x1000, 0);
            func_02004b0c(self + 0x258 + 0x1C00, 1);
        } else {
            func_02004b0c(self + 0x258 + 0x1C00, 0);
        }
        *(s32 *) (self + 0x1DA8) = c;
        *(s32 *) (self + 0x1DB8) = d;
    }
}
