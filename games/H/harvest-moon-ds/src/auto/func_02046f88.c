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
s32 func_020c7660(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x9A54 - 0xC];
    s32 unk_9A54;
};
void func_02046f88(struct S *s) {
    struct Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s->unk_9A54 != s->unk_04) {
        q.a = 0;
        func_020022c0(s->unk_08, s->unk_9A54, &q, 0);
    }
    func_020214b8(&s->unk_0C);
}
