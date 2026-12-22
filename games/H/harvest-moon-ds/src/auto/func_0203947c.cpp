#include "m2c.h"
extern "C" {
void func_0202c020(s8 *, u16, s8 *, s32, s32, void *, ...);
void func_02033de0(s32 *, s32 *, s32 *);
s32 func_02033d28(s32);
void func_02033e80(s32 *, s32 *);
void func_0203a278(s8 *, s32, s32, s8 *, s32);
void func_0203a30c(s8 *, s32, s32, s8 *, s32);
extern s8 data_021856ac[];
extern s8 data_021856b0[];
extern s8 data_021856c0[];
extern s8 data_021856d0[];
extern s8 data_021856e0[];
extern s8 data_021856f0[];
extern s8 data_02185700[];
extern s8 data_0218570c[];
extern s8 data_02185718[];
extern s8 data_02185730[];
extern s8 data_0218573c[];
struct G {
    s8 pad[0x8E5C];
    u8 mode;
};
extern G *data_021c8c5c;
void func_0203947c(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14;
    u16 w;
    s32 n;
    s32 m;
    s32 sp1C[92];
    s32 i;
    s32 k;
    u8 mode;
    s32 cnt;
    s32 sp18;
    s32 sp10;
    s32 spC;
    s32 r;
    if (arg3 != 0x17) {
        return;
    }
    func_02033de0(sp1C, &sp14, &sp18);
    n                                                       = sp14 + sp18;
    *(s32 *) (arg0 + *(s32 *) (arg0 + 0x2FA4) * 4 + 0x2B94) = n != 0 ? 0x13 : 0;
    k                                                       = *(s32 *) (arg0 + 0x2FA4);
    *(s32 *) (arg0 + 0x2FA4)                                = k + 1;
    func_0203a278(arg0, arg1 * 8 + 0x28, arg2 * 8 + 8, arg0 + 0x2BE4 + k * 0x2C, 0x16);
    func_0202c020(arg0 + 0x2B60, *(u16 *) (arg0 + 0x2B90) + 0x1E4, arg0 + 0x2588, arg1 + 4, arg2, data_021856ac, n);
    func_02033e80(&sp10, &spC);
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (sp10 <= sp1C[i] && sp1C[i] < spC) {
            cnt++;
        }
    }
    w = *(u16 *) (arg0 + 0x2B90) + 0x210;
    if (cnt != 0) {
        r                        = func_02033d28(sp10);
        m                        = *(s32 *) (arg0 + 0x2FA8);
        *(s32 *) (arg0 + 0x2FA8) = m + 1;
        func_0203a30c(arg0, (arg1 + 0x14) * 8 + 0x28, arg2 * 8 + 8, arg0 + 0x2EFC + m * 0x1C, r);
        mode = data_021c8c5c->mode;
        if (mode == 1) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_021856b0, cnt);
        } else if (mode == 2) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_021856c0, cnt);
        } else if (mode == 3) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_021856d0, cnt);
        } else if (mode == 4) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_021856e0, cnt);
        } else if (mode == 5) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_021856f0, cnt);
        }
    } else {
        mode = data_021c8c5c->mode;
        if (mode == 1) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_02185700);
        } else if (mode == 2) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_0218570c);
        } else if (mode == 3) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0xA, arg2, data_02185718);
        } else if (mode == 4) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0x10, arg2, data_02185730);
        } else if (mode == 5) {
            func_0202c020(arg0 + 0x2B60, w, arg0 + 0x2588, arg1 + 0xC, arg2, data_0218573c);
        }
    }
}
}
