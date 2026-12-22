#include "m2c.h"
typedef struct E {
    u8 f0 : 1;
    u8 pad0 : 7;
    u8 pad1[9];
    u8 cnt;
    u8 pad2;
} E;
typedef struct G {
    u8 p0[0xFE0];
    s8 mode;
    u8 p1[0x5A54 - 0xFE1];
    E e[1];
} G;
typedef struct S {
    u8 p0[4];
    s32 id;
    u8 p1[8];
    s32 x;
    s32 y;
    u8 p2[0x3A];
    s16 t52;
    s16 t54;
} S;
extern G *data_021c8c5c;
extern u8 data_0215cc3c[];
extern u8 data_0215cc3e[];
extern u8 data_0215cc3f[];
extern u8 data_0215caa8[];
extern s8 *func_020f3610(S *);
extern void func_020f36fc(S *, s32);
extern void func_020f3728(S *, s32);
extern void func_020f3778(S *, u8, u8);
extern void func_020f39e4(S *, s16);
extern void func_020f3a94(S *, s32);
void func_020e3f68(S *s) {
    E *e;
    if (data_021c8c5c->mode != 0x2D) {
        return;
    }
    e = &data_021c8c5c->e[s->id - 0x53];
    if (e->f0 == 0) {
        return;
    }
    if (s->t54 == 0) {
        s->t54 = 1;
        s->t52 = 0;
        if (e->cnt < 0x2F) {
            func_020f3778(s, data_0215cc3e[e->cnt * 4], data_0215cc3f[e->cnt * 4]);
            func_020f39e4(s, *(s16 *) (data_0215cc3c + e->cnt * 4));
        } else {
            func_020f3778(s, data_0215caa8[0x252], data_0215caa8[0x253]);
            func_020f39e4(s, 5);
        }
        func_020f3a94(s, 1);
        e->cnt++;
        if (e->cnt == 0x54) {
            e->cnt = 0;
        }
    }
    if (s->t52 < 0x10) {
        switch (func_020f3610(s)[5]) {
            case 0:
                func_020f3728(s, s->y - 0x100);
                break;
            case 1:
                func_020f36fc(s, s->x + 0x100);
                break;
            case 2:
                func_020f3728(s, s->y + 0x100);
                break;
            case 3:
                func_020f36fc(s, s->x - 0x100);
                break;
        }
        s->t52++;
    } else {
        s->t54--;
    }
}
