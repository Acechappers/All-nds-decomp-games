#include "m2c.h"
typedef struct E {
    u8 f0;
    u8 k1;
    u8 pad[2];
    u16 h4;
    u16 h6;
    u16 h8;
    u16 h10;
} E;
typedef struct G {
    u8 p0[0x5A54];
    E e[1];
} G;
typedef struct S {
    u8 p0[4];
    s32 id;
    u8 p1[2];
    u8 flag;
    u8 p2;
    s32 w0c;
    u8 p3[0x3C];
    u8 b4c;
    u8 p4[3];
    s8 b50;
} S;
typedef struct Q {
    s16 a;
    u16 b;
} Q;
extern G *data_021c8c5c;
extern u16 data_0215d15a[][5];
extern u16 data_0215d1a8[];
extern s8 *func_020f3610(S *);
extern s8 *func_020f3630(S *);
extern s32 func_020be888(s32, s32 *, s32 *, s32);
extern void func_020bebb4(s32, s32, s32, Q *);
extern void func_020e51e8(S *);
extern void func_020c0f30(void *, Q *, s32, s32, s32);
s32 func_020e9490(S *s, s32 n, s32 a2, s32 flag) {
    E *e;
    s32 sp14, sp10;
    Q c, q, p;
    e = &data_021c8c5c->e[s->id - 0x53];
    for (; n != 0; n--) {
        s32 v;
        e->h8 = data_0215d15a[e->k1][s->b50];
        if (flag != 0) {
            if (s->flag != 0) {
                v = s->w0c;
            } else {
                v = func_020f3610(s)[4];
            }
        } else {
            v = func_020f3630(s)[4];
        }
        if (func_020be888(v, &sp14, &sp10, 0) != 0) {
            func_020e51e8(s);
            e->f0 |= 4;
            if (flag != 0) {
                if (s->flag != 0) {
                    v = s->w0c;
                } else {
                    v = func_020f3610(s)[4];
                }
            } else {
                v = func_020f3630(s)[4];
            }
            func_020bebb4(v, sp14, sp10, &c);
            p.b            = data_0215d1a8[2];
            p.a            = c.a;
            ((u8 *) &p)[2] = (u8) c.b;
            q              = p;
            func_020c0f30((u8 *) data_021c8c5c + 0xFD0, &q, 0, a2, 1);
        } else {
            s->b4c = 1;
            e->h6  = 0;
            e->h4  = 0;
            return 1;
        }
    }
    return 0;
}
