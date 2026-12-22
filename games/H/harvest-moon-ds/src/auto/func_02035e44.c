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
extern s32 data_021c7758;
extern u8 data_021c8cd0;
extern u16 data_021c8cd8;
extern u16 data_021c8cdc;
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x323C - 0xC];
    u16 unk_323C;
    u8 unk_323E[0xBAA8 - 0x323E];
    s32 unk_BAA8[0x1C];
    u32 unk_BB18;
};
s32 func_02035e44(struct S *s, s32 a) {
    struct Q q;
    s32 y;
    s32 row;
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_02030254(s, a) != 0) {
        return 1;
    }
    if (data_021c8cd0 & 8) {
        y = data_021c8cdc >> 3;
        if (y >= 6 && y < 0x1C) {
            row = ((data_021c8cd8 >> 3) - 4) / 5;
            if (row < s->unk_BB18) {
                data_021c7758 = s->unk_BAA8[(s->unk_323C >> 3) / 5 + row];
                q.a           = 0;
                func_020022c0(s->unk_08, 0x11, &q, 0);
                return 1;
            }
        }
    }
    return 0;
}
