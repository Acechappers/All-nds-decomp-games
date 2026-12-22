#include "m2c.h"
struct A {
    u8 unk_00[0x2B];
    u8 busy;
    u8 unk_2C[4];
};
struct B {
    u8 unk_00[0xC];
};
struct S {
    union {
        B b[1];
        struct {
            u8 p[0x3C];
            A a[1];
        } x;
    } u;
};
struct T {
    u8 unk_00[0x3C];
    A a[3];
    u8 unk_CC[0x1A8 - 0xCC];
    s8 kind[5];
};
extern "C" {
void func_0212ea20(void *, s32, s32);
void func_02024d84(void *, s32, s32, s32);
void func_02017904(void *, void *, s32);
void func_020654fc(s8 *p, s32 i) {
    s8 *st = p + 0x1AD;
    T *t   = (T *) p;
    if (st[i] == 1) {
        func_0212ea20((u8 *) &t->a[i] + 0x14, 1, 0);
        st[i] = 2;
    } else if (st[i] == 2) {
        if (t->a[i].busy == 0) {
            st[i] = 3;
        }
    } else if (st[i] == 3) {
        func_02024d84(&((B *) p)[i], 0x33, t->kind[i], 0x20);
        func_02017904(&t->a[i], &((B *) p)[i], 2);
        st[i] = 4;
    } else if (st[i] == 4) {
        if (t->a[i].busy == 0) {
            func_0212ea20((u8 *) &t->a[i] + 0x14, 0, 0);
            st[i] = 5;
        }
    }
}
}
