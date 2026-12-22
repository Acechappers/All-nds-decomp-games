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
} S;
extern char data_02193524[], data_02193474[];
extern void func_020f3fe0(S *);
extern void func_020f3b20(S *, s32, s32);
extern void func_020f3c38(S *, s32);
extern void func_020f3c14(S *, s32);
extern R *func_020f3610(S *);
extern void func_020f37cc(S *, s32, s32, s32);
S *func_020d36e4(S *s) {
    s32 a, b, c;
    func_020f3fe0(s);
    s->vt  = data_02193524;
    s->k70 = 1;
    s->vt  = data_02193474;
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
