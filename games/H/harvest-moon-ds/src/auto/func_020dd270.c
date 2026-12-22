#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
    s8 c;
} R;
typedef struct {
    void *vt;
    u8 p4[6];
    u8 b0a;
    u8 p0b;
    s32 c;
    s32 x10;
    s32 x14;
    u8 p18[0x34];
    s8 b4c;
    u8 p4d[0x23];
    s32 k70;
    u8 p74[0];
    s8 b74, b75, b76, b77, b78, b79, p7a, b7b;
    s16 h7c, h7e;
    s8 b80, b81, b82, b83;
    s16 h84, h86;
    u8 p88[8];
    s32 w90;
    s8 b94, b95, b96, b97;
    s32 w98;
    u8 p9c[0x20];
    s32 wbc;
    s8 bc0, bc1, bc2;
} S;
extern char data_02193524[], data_02193294[];
extern void func_020f3fe0(S *);
extern void func_020f3b20(S *, s32, s32);
extern void func_020f3c38(S *, s32);
extern void func_020f3c14(S *, s32);
extern R *func_020f3610(S *);
extern void func_020f37cc(S *, s32, s32, s32);
S *func_020dd270(S *s) {
    s32 a, b, c;
    func_020f3fe0(s);
    s->vt  = data_02193524;
    s->k70 = 4;
    s->vt  = data_02193294;
    s->b74 = 0;
    s->b75 = 0;
    s->b76 = 0;
    s->b77 = 0;
    s->b78 = 0;
    s->b79 = 0;
    s->b7b = 0;
    s->h7c = 0;
    s->h7e = 0;
    s->b80 = 0;
    s->b81 = 0;
    s->b82 = 0;
    s->b83 = 0;
    s->h84 = 0;
    s->h86 = 0;
    s->w90 = 0;
    s->b94 = 0;
    s->b95 = 0;
    s->b96 = 1;
    s->b97 = 0;
    s->w98 = 0;
    s->wbc = 0;
    s->bc0 = 0;
    s->bc1 = 0;
    s->bc2 = 1;
    func_020f3b20(s, 0, 2);
    func_020f3c38(s, 1);
    func_020f3c14(s, 3);
    s->b4c = 1;
    if (s->b0a != 0) {
        c = s->c;
    } else {
        c = func_020f3610(s)->c;
    }
    if (s->b0a != 0) {
        b = s->x14 >> 8;
    } else {
        b = func_020f3610(s)->b;
    }
    if (s->b0a != 0) {
        a = s->x10 >> 8;
    } else {
        a = func_020f3610(s)->a;
    }
    func_020f37cc(s, a, b, c);
    return s;
}
