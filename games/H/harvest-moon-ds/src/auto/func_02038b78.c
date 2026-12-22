#include "m2c.h"
typedef struct S {
    u8 pad0[0x2588];
    u8 f2588[4];
    u8 pad1[0x2B60 - 0x258C];
    u8 f2b60[0x30];
    u16 f2b90;
    u8 pad2[2];
    s32 f2b94[20];
    u8 f2be4[0x3C0];
    s32 f2fa4;
} S;
extern s32 func_020ab6c0();
extern s32 func_020ab7a0();
extern s32 func_020ab59c();
extern s32 func_020334c4();
extern void func_0203a278(S *, s32, s32, void *, s32);
extern void func_0203a414(S *, s32, s32, s32, s32);
extern void func_0202c020(void *, s32, void *, s32, s32, void *, s32);
extern void func_020b9850(void *, s32);
extern s32 func_020b9890(void *);
extern s32 func_020c4084(s32);
extern s32 func_020c4394();
extern u8 data_021856a0[];
extern s32 data_02153248[];

s32 func_02038b78(S *s, s32 x, s32 y, s32 kind) {
    s32 spA[1];
    s32 spB[1];
    s32 a, b, c, r, y0;
    u16 u;
    s32 hx;
    y0 = y;
    if (func_020ab6c0() != -1) {
        a = 1;
    } else {
        a = 0;
    }
    b = func_020ab7a0();
    if (kind == 0x17) {
        s->f2b94[s->f2fa4] = 9;
        c                  = s->f2fa4;
        s->f2fa4           = c + 1;
        hx                 = x * 8;
        r                  = y;
        func_0203a278(s, hx + 0x28, y * 8 + 8, s->f2be4 + c * 0x2C, 0);
        u = s->f2b90 + 0x2C;
        func_0202c020(s->f2b60, u, s->f2588, x + 6, y, data_021856a0, func_020c4084(1));
        if (a != 0) {
            s->f2b94[s->f2fa4] = 0xA;
            r                  = y + 3;
            func_020ab6c0();
            c        = func_020ab59c();
            hx       = s->f2fa4;
            s->f2fa4 = hx + 1;
            func_0203a278(s, x * 8 + 0x28, r * 8 + 8, s->f2be4 + hx * 0x2C, data_02153248[c]);
            u = s->f2b90 + 0x58;
            func_020ab6c0();
            func_0202c020(s->f2b60, u, s->f2588, x + 6, r, data_021856a0, func_020c4394());
        }
        if (b != 0) {
            s->f2b94[s->f2fa4] = 0xB;
            c                  = func_020334c4();
            hx                 = s->f2fa4;
            s->f2fa4           = hx + 1;
            func_0203a278(s, (x + 0xE) * 8 + 0x28, r * 8 + 8, s->f2be4 + hx * 0x2C, c);
            u = s->f2b90 + 0x84;
            func_0202c020(s->f2b60, u, s->f2588, x + 0x14, r, data_021856a0, func_020c4084(3));
        }
    }
    if (kind == 0x17 || kind == 0xF) {
        if (a != 0) {
            y0 += 3;
            func_020b9850(spA, func_020ab6c0());
            func_0203a414(s, x + 4, y0 + 2, func_020b9890(spA), 0xFFFF);
        }
        if (b != 0) {
            func_020b9850(spB, 1);
            func_0203a414(s, x + 0x14, y0 + 2, func_020b9890(spB), 0xFFFF);
        }
    }
    if (a != 0 || b != 0) {
        return 1;
    }
    return 0;
}
