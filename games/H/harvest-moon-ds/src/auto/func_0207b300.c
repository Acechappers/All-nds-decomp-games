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
    u8 unk_C[0x2504];
    u8 unk_2510;
    u8 unk_2511[0x57F7];
    u8 unk_7D08;
};
void func_0207b300(struct S *s, s32 a) {
    struct Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s->unk_7D08 != 0) {
        q.a = 0;
        func_020022c0(s->unk_08, 0x48, &q, 0);
        return;
    }
    func_02016c0c(s, a);
    func_020214b8(&s->unk_2510);
}
