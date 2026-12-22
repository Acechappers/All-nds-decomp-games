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
void func_02016c0c(void *, s32);
s32 func_020c7660(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_C[0x3134];
    s16 unk_3140;
    u8 unk_3142[0x2];
    s32 unk_3144;
    u8 unk_3148[0x4C];
    u8 unk_3194;
};
void func_02072a7c(struct S *s, s32 a) {
    struct Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s->unk_3194 != 0) {
        q.b = s->unk_3140;
        q.a = 3;
        func_020022c0(s->unk_08, s->unk_3144, &q, 0);
        return;
    }
    func_02016c0c(s, a);
}
