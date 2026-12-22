#include "m2c.h"
void func_0202c020(void *, u16, void *, s32, s32, s32, s32);
void func_0203a278(void *, s32, s32, void *, s32);
s32 func_020b6b9c(s32);
extern s32 data_021854a8[];
extern void *data_021c8c5c;
void func_0203a0ec(s8 *p, s32 x, s32 y, s32 k) {
    s32 cnt = 0;
    s32 i;
    for (i = 2; i <= 0x41; i++) {
        if (func_020b6b9c(i) != 0) {
            cnt++;
        }
    }
    if (k == 0x17) {
        *(s32 *) (p + 0x2FB4) = *(s32 *) (p + 0x2FA4);
        *(s32 *) (p + 0x2FA4) = *(s32 *) (p + 0x2FA4) + 1;
        func_0203a278(p, x * 8 + 0x28, y * 8 + 8, p + 0x2BE4 + *(s32 *) (p + 0x2FB4) * 0x2C, 0x2A);
    }
    if ((u32) (k - 0x16) > 1U) {
        return;
    }
    if (*(s32 *) (p + 0x2FC0) == cnt) {
        return;
    }
    *(s32 *) (p + 0x2FC0) = cnt;
    if (func_020b6b9c(0x4C) != 0 || func_020b6b9c(0x4D) != 0 || func_020b6b9c(0x4E) != 0 || func_020b6b9c(0x4F) != 0) {
        *(s32 *) (p + *(s32 *) (p + 0x2FB4) * 4 + 0x2B94) = 0x20;
    } else {
        *(s32 *) (p + *(s32 *) (p + 0x2FB4) * 4 + 0x2B94) = 0;
    }
    func_0202c020(p + 0x2B60, *(u16 *) (p + 0x2B90) + 0x39C, p + 0x2588, x + 6, y,
                  data_021854a8[*(u8 *) ((s8 *) data_021c8c5c + 0x8E5C) - 1], cnt);
}
