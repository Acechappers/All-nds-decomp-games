#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020022c0(s32, s32, struct Q *, s32);
void func_020214b8(void *);
void func_02016e70(void *, s32);
s32 func_020c7660(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_C[0x2508];
    s16 unk_2514;
    u8 unk_2516[0x2];
    s32 unk_2518;
    u8 unk_251C[0x50];
    u8 unk_256C;
};
void func_0206f7a4(struct S *s, s32 a) {
    struct Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s->unk_256C != 0) {
        q.b = s->unk_2514;
        q.a = 3;
        func_020022c0(s->unk_08, s->unk_2518, &q, 0);
        return;
    }
    func_02016e70(s, a);
}
