#include "m2c.h"
extern s32 func_020c5794(s32);
void func_02050f2c(u8 *s) {
    s32 i;
    *(u16 *) (s + 0x1e80) = 0;
    for (i = 0; i < 0x23; i++) {
        s[0x1e88 + i] = func_020c5794(i + 0xb);
        if (s[0x1e88 + i]) {
            *(u16 *) (s + 0x1e80) += 1;
        }
    }
    *(u16 *) (s + 0x1e82) = 0x23 - *(u16 *) (s + 0x1e80);
}
