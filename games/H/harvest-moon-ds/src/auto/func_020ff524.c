#include "m2c.h"
typedef struct {
    u8 p0[8];
    s32 x8;
    u8 p0c[2];
    u8 e;
    u8 f;
} Q;
typedef struct {
    s16 a;
    s16 b;
    s8 c;
    s8 d;
} R;
typedef struct {
    s32 x0;
    s32 id;
    u8 b8;
    u8 b9;
    u8 b0a;
    u8 p0b[5];
    s32 x10;
    s32 x14;
    u8 p18[4];
    s8 b1c;
    s8 b1d;
    u8 p1e[0x1E];
    s32 x3c;
    u8 p40[0x44];
    Q *q;
} S;
typedef struct {
    u8 p[4];
    s8 c;
} G;
extern u8 *data_021c8c5c;
extern R *func_020f3630(S *);
extern R *func_020f3610(S *);
extern void func_02004b0c(void *, s32);
extern void func_0212edb8(s32, void *, s32);
extern void func_020f3b20(S *, s32, s32);
extern void func_020f368c(S *, s32);
extern void func_020f36c4(S *, s32);
void func_020ff524(S *s) {
    Q *q;
    s32 v;
    s32 t;
    G *g;
    s->b8 = 0;
    s->b9 = 0;
    q     = s->q;
    if (q->x8 == 0) {
        func_020f3630(s)->c = -1;
        func_02004b0c((u8 *) s + 0x10, s->b8);
        return;
    }
    if (q->e >= q->f) {
        q->e = q->f - 1;
        func_02004b0c((u8 *) s + 0x10, s->b8);
        return;
    }
    g = (G *) (data_021c8c5c + 0xFDC);
    t = func_020f3630(s)->c;
    if (t == g->c) {
        func_0212edb8(s->id, (u8 *) s + 0x20, 1);
        func_020f3b20(s, s->x3c, func_020f3630(s)->d);
        s->b1c = 3;
        s->b1d = 2;
        s->b8  = 1;
    }
    func_02004b0c((u8 *) s + 0x10, s->b8);
    if (s->b0a != 0) {
        v = s->x10 >> 8;
    } else {
        v = func_020f3610(s)->a;
    }
    func_020f368c(s, v);
    if (s->b0a != 0) {
        v = s->x14 >> 8;
    } else {
        v = func_020f3610(s)->b;
    }
    func_020f36c4(s, v);
}
