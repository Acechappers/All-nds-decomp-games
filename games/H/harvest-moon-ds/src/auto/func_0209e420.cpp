#include "m2c.h"
extern "C" {
struct S {
    s8 p0[4];
    s32 f4;
    s32 f8;
    s8 pC[0x1F];
    u8 f2B;
    s8 p2C[0x28D0 - 0x2C];
    s32 f28D0;
    u32 f28D4;
    u32 f28D8;
    s8 p28DC[2];
    u16 f28DE;
    s8 p28E0[8];
    u16 f28E8;
    u16 f28EA;
    s8 p28EC[10];
    u16 f28F6;
    s8 p28F8[2];
    s8 f28FA[0x9514 - 0x28FA];
    u16 f9514;
    u8 f9516;
    s8 f9517;
};
extern s16 data_0215a628[];
extern s8 data_02190ed4[];
extern s8 data_02190ed8[];
extern s8 data_02190edc[];
extern s8 data_021c8c50[];
extern s8 data_022c3f8c[];
extern s8 data_022c4ccc[];
s32 func_020c7660(s32);
void func_0212d770(s8 *, s8 *, s32, s32);
void func_0212d790(s8 *, s32, s32);
void func_0212d7e8(s8 *, s32, s32, s8 *, s32);
void func_0209eeac(S *);
void func_0212d930(s8 *);
void func_0209e9ac(S *);
void func_02098790(s32, s32, s32, s32, s16 *, s16 *);
void func_020ca408(s32, s32, s32, s32);
s32 func_020ca3e8(void);
void func_02098874(s32, s32, u16 *, u16 *, s8 *, s8 *, s32);
extern s8 data_021c8c4c[];
void func_0209ed9c(S *, s32, s32, s32, s32);
void func_020244b0(s32, s32, s32, s32, s32);
s32 func_0213e494(void);
void func_0212ea20(s8 *, s32, s32);
void func_020a1168(s8 *, s32, s32, s32, s32, s32);
void func_020a0f78(s8 *, s32, s32, s32, s8 *, s32);
void func_0209e420(S *a) {
    s16 sp12;
    s16 sp10;
    u16 spE;
    u16 spC;
    s32 v;
    if (func_020c7660(1) != 0) {
        return;
    }
    func_0212d770(data_022c4ccc, data_022c3f8c, 0x80, 1);
    func_0212d790(data_022c4ccc, 0, 0);
    if (a->f9516 == 0) {
        func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 4, 0);
        func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x30, 0);
        func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x88, 0);
        func_0209eeac(a);
        func_0212d930(data_022c4ccc);
        return;
    }
    func_0209e9ac(a);
    if (a->f28DE == 0) {
        func_0212d930(data_022c4ccc);
        return;
    }
    sp12 = 0;
    sp10 = 0;
    spE  = a->f4 >> 8;
    spC  = a->f8 >> 8;
    if (a->f9514 == 3) {
        func_02098790(((u16 *) data_0215a628)[a->f9517], ((u16 *) data_0215a628)[a->f9517 + 1], spE, spC, &sp12, &sp10);
        func_020ca408(data_0215a628[a->f9517], data_0215a628[a->f9517 + 1], (s16) spE, (s16) spC);
        v = func_020ca3e8();
        if (v > 2) {
            v = 2;
        }
        func_02098874(sp12, sp10, &spE, &spC, data_021c8c4c, data_021c8c50, v);
        func_0209ed9c(a, a->f28E8, a->f28EA, spE, spC);
        a->f4    = spE << 8;
        a->f8    = spC << 8;
        a->f28E8 = spE;
        a->f28EA = spC;
        func_020ca408(data_0215a628[a->f9517], data_0215a628[a->f9517 + 1], (s16) spE, (s16) spC);
        if (func_020ca3e8() <= 2) {
            if (a->f9517 == 8) {
                a->f9516 = 0;
            } else {
                a->f9517 = a->f9517 + 2;
            }
        }
    }
    if (a->f9514 == 4) {
        *(volatile s32 *) 0x04000014 = 0x01FF002F;
        func_020244b0(0x13, 0, func_0213e494(), 0, 0);
        a->f9516 = 0;
    }
    if (a->f2B == 0) {
        func_0212ea20((s8 *) a + 0x14, 0, 0);
    }
    func_0209eeac(a);
    if (a->f28D0 != 0) {
        a->f28D0 = a->f28D0 - 1;
    }
    a->f28D4 = (u32) a->f28D0 / 60;
    a->f28D8 = (u32) a->f28D0 % 60;
    func_020a1168(a->f28FA, 0x268, 0xA, 1, 2, 8);
    func_020a0f78(a->f28FA, 0x266, 2, 8, data_02190ed8, a->f28D4);
    func_020a0f78(a->f28FA, 0x269, 2, 8, data_02190edc, a->f28D8);
    func_020a0f78(a->f28FA, 0x2A6, 5, 8, data_02190ed4, a->f28F6);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 4, 0);
    func_0212d7e8(data_022c4ccc, 0, 0x7E, (s8 *) a + 0x30, 0);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x5C, 0);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0xB4, 1);
    func_0212d7e8(data_022c4ccc, 0, 0x7F, (s8 *) a + 0x88, 0);
    func_0212d930(data_022c4ccc);
}
}
