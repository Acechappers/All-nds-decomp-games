#include "m2c.h"
extern u16 data_021c8cd8;
extern u16 data_021c8cdc;
void func_020ca11c(s32, s32);
void func_02004b0c(void *, s32);
struct B {
    u8 unk_00[4];
    u8 unk_04[0x2C];
};
struct S {
    u8 unk_00[0x2E9C];
    struct B unk_2E9C[(0x32CF - 0x2E9C) / 0x30];
    u8 pad[(0x32CF - 0x2E9C) % 0x30];
    s8 unk_32CF[10];
    s8 unk_32D9;
    s8 unk_32DA;
};
void func_02055c40(struct S *s, s32 x, s32 y, s8 i) {
    if (data_021c8cdc < x - 0x10) {
        return;
    }
    if (data_021c8cdc > x + 0x10) {
        return;
    }
    if (data_021c8cd8 < y - 0x18) {
        return;
    }
    if (data_021c8cd8 > y + 0x18) {
        return;
    }
    func_020ca11c(0x6D, 2);
    s->unk_32D9 = i;
    s->unk_32DA = i;
    if (s->unk_32CF[i] != 0) {
        s->unk_32CF[i] = 0;
    } else {
        s->unk_32CF[i] = 1;
    }
    func_02004b0c((s8 *) &s->unk_2E9C[i] + 4, s->unk_32CF[i] ? 1 : 0);
}
