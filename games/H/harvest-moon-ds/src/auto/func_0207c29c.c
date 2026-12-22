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
struct M {
    void *vt;
    s8 a;
    s8 b;
    s8 c;
    s8 d;
};
struct S {
    u8 unk_00[0x2510];
    u8 unk_2510[0x42B0 - 0x2510];
    s32 unk_42B0;
    u8 unk_42B4[0x45A4 - 0x42B4];
    struct E e[0x15];
    u8 unk_464C[0x7D09 - 0x464C];
    s8 unk_7D09;
    u8 unk_7D0A[2];
    s16 unk_7D0C;
    u8 unk_7D0E[0x8474 - 0x7D0E];
    u8 unk_8474[0x40];
    u8 unk_84B4[4];
};
extern s32 data_0218ef84;
s32 func_020b2978(struct E *);
void func_020210c8(void *, struct M *);
void func_02004b0c(void *, s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0207c29c(struct S *s, s8 *a) {
    struct E *e;
    struct M m;
    if (s->unk_42B0 == -1) {
        return;
    }
    e = &s->e[s->unk_42B0];
    if (e->c <= 1) {
        return;
    }
    if (func_020b2978(e) != 0) {
        func_0212fe94(a + 8, 0x39E, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    m.vt = &data_0218ef84;
    m.a  = 0;
    m.b  = 0;
    m.c  = 1;
    m.d  = 0;
    func_020210c8(s->unk_2510, &m);
    func_02004b0c(s->unk_8474, 1);
    func_02004b0c(s->unk_84B4, 1);
    s->unk_7D09 = 1;
    s->unk_7D0C = 1;
}
