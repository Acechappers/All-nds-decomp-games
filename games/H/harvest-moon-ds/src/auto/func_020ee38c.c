#include "m2c.h"
typedef struct {
    u16 flags;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    u8 pad[4];
    s16 e;
    s16 f;
    s16 g;
    u8 pad2[4];
    s16 h;
    s16 i;
    s32 j;
} Ent;
typedef struct {
    u8 a;
    u8 b;
} H;
extern Ent data_022c1f70[];
extern H data_022c1f6c;
void func_020ee38c(s32 arg0, s16 arg1, s16 arg2) {
    Ent *p;
    data_022c1f70[arg0].flags |= 3;
    p    = &data_022c1f70[arg0];
    p->a = arg1;
    p->e = arg2;
    p->f = (arg0 << 6) - p->b;
    p->i = ((arg0 << 6) - p->b) + 0x20;
    p->j = 0;
    if (arg1 == 0) {
        p->c = 0x100;
        p->g = 0xB8;
    } else {
        p->d = 0;
        p->g = -0xB8;
        p->h = -p->h;
    }
    data_022c1f6c.a |= 4;
    data_022c1f6c.b |= 1 << arg0;
}
