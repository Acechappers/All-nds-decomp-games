#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020022c0(s32, s32, struct Q *, s32);
s32 func_020c7660(s32);
void func_02016e70(void *, s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x255C - 0xC];
    u8 unk_255C;
    u8 unk_255D[0x359C - 0x255D];
    s32 unk_359C;
};
void func_0206a2c8(struct S *s, s32 a) {
    struct Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s->unk_255C != 0) {
        if ((u32) (s->unk_359C - 0x42) <= 1) {
            q.a = 0;
            func_020022c0(s->unk_08, s->unk_359C, &q, 0);
        }
        return;
    }
    func_02016e70(s, a);
}
