#include "m2c.h"
struct E {
    s16 a;
    s8 b;
    s8 c;
    s8 unk_04;
    s8 unk_05;
    s8 unk_06;
    s8 unk_07;
};
struct S {
    u8 unk_00[0x42B0];
    s32 unk_42B0;
    u8 unk_42B4[0x45A4 - 0x42B4];
    struct E e[0x15];
    u8 unk_464C[0x7D0E - 0x464C];
    s16 unk_7D0E;
    s16 unk_7D10;
    u8 unk_7D12[2];
    s32 unk_7D14;
    s32 unk_7D18;
};
s32 func_020b2978(struct E *);
s32 func_020ba190(void);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0207c390(struct S *s, s8 *a, s32 b) {
    struct E *e;
    if (s->unk_42B0 == -1) {
        return;
    }
    e = &s->e[s->unk_42B0];
    if (e->c <= 0) {
        return;
    }
    if (func_020b2978(e) != 0) {
        func_0212fe94(a + 8, 0x39E, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    s->unk_7D0E = 1;
    s->unk_7D10 = 1;
    s->unk_7D14 = s->unk_42B0;
    s->unk_7D18 = func_020ba190();
    func_0212fe94(a + 8, 0x39C, b, 0, 0, 0, 0, 0, 0);
}
