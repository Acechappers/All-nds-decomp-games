#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020022c0(s32, s32, struct Q *, s32);
s32 func_02030254(void *, s32);
s32 func_020c7660(s32);
void func_0203fee8(void *);
extern s32 data_021c7760;
extern u8 data_021c8cd0;
extern u16 data_021c8cd8;
extern u16 data_021c8cdc;
struct E {
    s32 unk_00;
    u8 unk_04[0x28];
};
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x2608 - 0xC];
    struct E unk_2608[(0x320C - 0x2608) / 0x2C];
    u8 unk_pad[(0x320C - 0x2608) % 0x2C];
    s32 unk_320C;
    u8 unk_3210[0x323C - 0x3210];
    u16 unk_323C;
    u8 unk_323E[0x382E - 0x323E];
    s16 unk_382E[0x3B];
    u8 unk_38A4[0xBAA4 - 0x38A4];
    s8 unk_BAA4[1];
};
s32 func_0203fb9c(struct S *s, s32 a) {
    struct Q q;
    s32 y;
    s32 x;
    s32 i;
    s8 *p;
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_02030254(s, a) != 0) {
        return 1;
    }
    if (data_021c8cd0 & 8) {
        y = data_021c8cdc >> 3;
        if (y >= 8 && y < 0x1C) {
            x = ((data_021c8cd8 >> 3) - 4) >> 1;
            if (x < 0x112) {
                p = s->unk_BAA4 + (s->unk_323C >> 4);
                p[x] ^= 1;
                func_0203fee8(s);
                return 1;
            }
        }
    }
    for (i = 0; i < s->unk_320C; i++) {
        if (s->unk_2608[i].unk_00 == 1) {
            data_021c7760 = s->unk_382E[i];
            q.a           = 0;
            func_020022c0(s->unk_08, 0x1D, &q, 0);
            return 1;
        }
    }
    return 0;
}
