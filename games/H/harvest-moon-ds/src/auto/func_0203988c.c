#include "m2c.h"
void func_0202c020(void *, u16, void *, s32, s32, s32, s32);
void func_0203a278(void *, s32, s32, void *, s32);
s32 func_020a82ec(s32);
s32 func_020a8830(s32);
extern s32 data_0215326c[];
extern s32 data_021854a8[];
extern void *data_021c8c5c;
void func_0203988c(s8 *p, s32 x, s32 y, s32 k) {
    s32 cnt;
    s32 i;
    s32 v;
    s32 n;
    if (k != 0x17) {
        return;
    }
    cnt = 0;
    for (i = 0; i < 0x8C; i++) {
        if (func_020a82ec(i) != 0) {
            cnt++;
        }
    }
    i = 0;
    do {
        if (func_020a8830(i) != 0) {
            break;
        }
        i++;
    } while (i < 6);
    if (cnt != 0) {
        v = data_0215326c[i];
    } else {
        v = 0;
    }
    n                             = *(s32 *) (p + 0x2FA4);
    *(s32 *) (p + n * 4 + 0x2B94) = v;
    n                             = *(s32 *) (p + 0x2FA4);
    *(s32 *) (p + 0x2FA4)         = n + 1;
    func_0203a278(p, x * 8 + 0x28, y * 8 + 8, p + 0x2BE4 + n * 0x2C, 0x2B);
    func_0202c020(p + 0x2B60, *(u16 *) (p + 0x2B90) + 0x23C, p + 0x2588, x + 6, y,
                  data_021854a8[*(u8 *) ((s8 *) data_021c8c5c + 0x8E5C) - 1], cnt);
}
