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
void func_020659b0(void *, s32);
void *func_02121370(s32, s32);
void func_020f39e4(void *, s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x23B4 - 0xC];
    s32 unk_23B4;
    u8 unk_23B8;
};
void func_0205d62c(struct S *s, s32 a) {
    struct Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s->unk_23B8 != 0) {
        q.a = 0;
        func_020022c0(s->unk_08, s->unk_23B4, &q, 0);
        func_020f39e4(func_02121370(a, 0xaa), 2);
        return;
    }
    func_020659b0(s, a);
}
