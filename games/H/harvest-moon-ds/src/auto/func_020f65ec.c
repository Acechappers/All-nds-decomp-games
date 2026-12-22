#include "m2c.h"
typedef struct B {
    u8 pad[0xA];
    u16 a;
    u16 c;
    u16 e;
} B;
typedef struct R {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
} R;
typedef struct S {
    u8 pad0[4];
    s32 f4;
    u8 pad1[0xD1 - 8];
    u8 fd1;
    u8 pad2[0xE0 - 0xD2];
    B *fe0;
    u8 pad3[0x100 - 0xE4];
    s32 f100;
} S;
typedef struct O {
    void *vp;
    u8 pad[0x48];
} O;
extern s32 func_020b0220(s32);
extern s32 func_020bfd18(s32);
extern void func_020c7724(O *);
extern void func_020c7734(O *, void *);
extern void func_020c77ac(O *);
extern s8 *func_020c8b28(s32);
extern void func_020c8b40(s8 *);
extern void func_020f6970(S *, s8 *, s32, s32, s32);
extern void func_020faac8(O *, s32, s32, s32);
extern void func_020fab44(O *, s32, s32, s8 *);
extern R data_0215e264[];
extern u8 data_0217c70c[];
extern u8 data_02181068[];
extern u8 data_0219437c[];

void func_020f65ec(S *arg0) {
    O sp;
    B *b;
    R *r;
    s32 t, v;
    s32 k;
    s8 *p, *q;
    b     = arg0->fe0;
    sp.vp = data_0217c70c;
    func_020c7724(&sp);
    sp.vp = data_02181068;
    func_020c7734(&sp, data_0219437c);
    t = arg0->f4;
    k = arg0->fd1;
    switch (t - 0x2F) {
        default:
            break;
        case 0:
            if (k == 3) {
                k = 0;
            }
            break;
        case 2:
        case 3:
        case 4:
            v = func_020b0220(t - 0x30);
            if (v != -1 && v != 0x185) {
            } else {
                v = 0x182;
            }
            k = v - 0x182;
            break;
    }
    if (k != 3) {
        r = &data_0215e264[k];
        if (func_020bfd18(arg0->f4) != 0) {
            func_020fab44(&sp, 0x55D0, 0xC2, (s8 *) arg0->fe0 + b->a);
            b->c = b->a + 0xC2;
            func_020fab44(&sp, 0x5694, 0x3F6, (s8 *) arg0->fe0 + b->c);
            b->e = b->c + 0x3F6;
            func_020faac8(&sp, 0x3FC4, 0x45B, arg0->f100 + 0xFB00);
            func_020faac8(&sp, 0x4420, 0xFAE, arg0->f100 + 0x1DAC0);
            func_020fab44(&sp, r->g, r->h, (s8 *) arg0->fe0 + b->e);
            func_020faac8(&sp, r->a, r->b, arg0->f100 + 0x1B500);
            t = arg0->f4;
            if (t < 0xA && t != 1) {
                func_020faac8(&sp, r->c, r->d, arg0->f100 + 0x1AF00);
            }
        }
        p = func_020c8b28(0x200);
        func_020fab44(&sp, 0x53D0, 0x200, p);
        func_020f6970(arg0, p, 0x80, 0xC0, 0x40);
        func_020f6970(arg0, p + 0x40, 0x80, 0x1C0, 0x40);
        func_020c8b40(p);
        q = func_020c8b28(r->f);
        func_020fab44(&sp, r->e, r->f, q);
        func_020f6970(arg0, q + 0x20, 0xC0, 0x170, 0xA0);
        if (func_020bfd18(arg0->f4) != 0) {
            t = arg0->f4;
            if (t < 0xA && t != 1) {
                func_020f6970(arg0, q, 0xC0, 0x160, 0x20);
            }
        }
        func_020c8b40(q);
    } else {
        if (func_020bfd18(arg0->f4) != 0) {
            u16 w = b->a;
            b->c  = w;
            func_020fab44(&sp, 0x6FDC, 0x1C6, (s8 *) arg0->fe0 + w);
            b->e = b->c + 0x1C6;
            func_020faac8(&sp, 0x5A8C, 0x12CF, arg0->f100 + 0x1D8C0);
        }
        p = func_020c8b28(0x280);
        func_020fab44(&sp, 0x6D5C, 0x280, p);
        func_020f6970(arg0, p, 0xA0, 0x190, 0xA0);
        func_020c8b40(p);
    }
    sp.vp = data_0217c70c;
    func_020c77ac(&sp);
}
