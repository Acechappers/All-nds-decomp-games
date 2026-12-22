#include "m2c.h"
typedef struct {
    u16 x;
    u16 y;
} P;
typedef struct A {
    u8 p0[4];
    s32 f4;
    u8 f8;
    u8 f9;
    u8 fa;
    u8 pb[1];
    s32 fc;
    s32 f10;
    s32 f14;
    u8 p18[0x20];
    u16 f38;
    u8 p3a[0x48];
    s8 f82;
} A;
typedef struct B {
    u8 p0[4];
    u16 f4_0 : 3;
    u16 f4_3 : 13;
    u8 p6[5];
    u8 fb_0 : 1;
    u8 fb_1 : 1;
    u8 fb_2 : 6;
    u8 pc[2];
    s16 fe;
} B;
void func_02004b0c(void *, u8);
s32 func_020d34e8(A *, s32, u32);
P func_020d6e54(A *);
u8 *func_020f3610(A *);
void func_020f386c(A *, s32, s32, s32);
void func_020f3930(A *, s16, s32);
void func_020f39e4(A *, s32);
void func_020f3a94(A *, s32);
void func_020f3cfc(A *, s32);
void func_020f41b0(A *);
void func_020f427c(u8 *, s32 *, s32 *);
u8 *func_020f42f4(s32, s32, s32, s32);
s32 func_020f7abc(s32, s32, s32);
u8 *func_02121114(s32, s32);
void func_0212cc2c(void *, u16);
void func_0212d4d4(void *, s32, s16, s32);
extern s32 data_021c8c5c;
typedef struct {
    u8 p0[0x6170];
    struct {
        u8 a;
        u8 t;
        u8 r[6];
    } e[7];
} G;
extern u8 data_022c49c8[];
extern u8 data_022c535c[];
extern u8 data_022c5374[];

void func_020d4564(A *a, s32 arg1) {
    s32 r;
    s32 dy;
    B *b;
    s32 v;
    u8 *q;
    s32 y, x;
    s32 sx, sy;
    s32 n2;
    s32 kind;
    P s4;
    s32 n;

    b = (B *) (((a->f4 - 0x37) * 0x18) + (data_021c8c5c + 0x5EAC));
    if (b->fb_1) {
        return;
    }
    r = func_020d34e8(a, arg1, b->fb_1);
    if (r == 0) {
        return;
    }
    func_020f3cfc(a, 0);
    func_020f41b0(a);
    if (b->f4_0 != 3) {
        return;
    }
    switch (((s8 *) func_020f3610(a))[5]) {
        case 0:
            dy = -0x1400;
            v  = func_020f7abc(r, a->f10 >> 0xB, (a->f14 - 0x1400) >> 0xB);
            break;
        case 2:
            dy = 0x800;
            v  = func_020f7abc(r, a->f10 >> 0xB, (a->f14 + 0x800) >> 0xB);
            break;
        default:
            return;
    }
    if ((v & 0xF0) != 0x10) {
        return;
    }
    y = a->f14;
    x = a->f10;
    if (a->fa != 0) {
        n = a->fc;
    } else {
        n = ((s8 *) func_020f3610(a))[4];
    }
    q = func_020f42f4(n, x, dy + y, 0);
    if (q == NULL) {
        return;
    }
    kind = q[4];
    if (kind != 1) {
        if (kind < 0x41) {
            return;
        }
        if (kind > 0x47) {
            return;
        }
    }
    if (kind != 1 && ((u8 *) (data_021c8c5c + (kind - 0x41) * 8))[0x6171] != 1) {
        return;
    }
    sx = a->f10;
    sy = a->f14;
    func_020f427c(q, &sx, &sy);
    if (kind != 1) {
        sy -= 0x2000;
    } else {
        sy += 0x800;
    }
    func_020f386c(a, sx, sy, kind);
    a->f82 = 2;
    b->fe  = 0;
    s4     = func_020d6e54(a);
    if (a->f8 != 0) {
        func_0212d4d4(data_022c49c8, 2, s4.x, 1);
        func_0212cc2c(data_022c535c, a->f38);
        a->f8 = 0;
    }
    if (a->f9 != 0) {
        func_0212d4d4(data_022c49c8, 2, s4.x, 0);
        func_0212cc2c(data_022c5374, a->f38);
        a->f9 = 0;
    }
    q = func_02121114(arg1, 0);
    if (q != NULL && *(s32 *) (q + 4) == kind) {
        func_020f3930(a, s4.x, 0);
        func_020f39e4(a, 2);
        func_020f3a94(a, 0);
        a->f9 = 1;
    }
    func_02004b0c((u8 *) a + 0x10, a->f9);
}
