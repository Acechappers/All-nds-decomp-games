#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020022c0(s32, s32, struct Q *, s32);
void func_02025c54(void *, s32);
s32 func_020c7660(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x2584 - 0xC];
    s32 unk_2584;
};
void func_0203875c(struct S *s, s32 a) {
    struct Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s->unk_2584 != 0) {
        q.a = 0;
        func_020022c0(s->unk_08, s->unk_2584, &q, 0);
        return;
    }
    func_02025c54(s, a);
}
