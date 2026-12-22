#include "m2c.h"
typedef struct {
    s32 v;
    u16 pad;
    u16 f6;
    u16 f8;
    u16 fa;
    s32 fc;
    s32 x;
    s32 y;
} W;
typedef struct {
    u8 p0[0xFE0];
    s8 fe0;
    u8 p1[0x8E3C - 0xFE1];
    W w;
} G;
typedef struct {
    s32 x;
    s32 y;
    u8 p[5];
    u8 fd;
    u8 fe;
    u8 p2[0x2C - 0xF];
    s32 f2c;
} S;
typedef struct {
    u8 p[0x14];
    u16 w;
    u16 h;
} I;
extern G *data_021c8c5c;
extern u16 func_02100a8c(void);
extern u16 func_02100aa4(void);
extern s32 func_020f7abc(void *, s32, s32);
extern void func_020ca11c(s32, s32);
extern I *func_02121114(void *, s32);

static inline W *gw(void) {
    return &data_021c8c5c->w;
}

s32 func_02118398(S *s, void *obj, void *k, s32 a, s32 b) {
    W *p;
    data_021c8c5c->w.x = a;
    data_021c8c5c->w.y = b;
    s->x               = data_021c8c5c->w.x;
    s->y               = data_021c8c5c->w.y;
    s->fe |= 1;
    s->fd              = 1;
    data_021c8c5c->w.v = data_021c8c5c->fe0;
    s->f2c             = data_021c8c5c->w.v;
    p                  = &data_021c8c5c->w;
    if (data_021c8c5c->w.v > 0x39 && data_021c8c5c->w.v < 0x41) {
        p->f8 = func_02100a8c();
        p     = &data_021c8c5c->w;
        p->fa = func_02100aa4();
    }
    switch (func_020f7abc(k, a >> 11, b >> 11) & 0xF0) {
        case 0x60:
        case 0x70:
        case 0x80:
        case 0x90:
            func_020ca11c(0xA8, 3);
            data_021c8c5c->w.x = -1;
            data_021c8c5c->w.y = -1;
            s->fe &= ~1;
            s->fd               = 0;
            data_021c8c5c->w.f6 = 3;
            return 0;
    }
    p = gw();
    if (p->x > 0) {
        s32 lim = func_02121114(obj, 1)->w;
        p       = gw();
        if (p->x < lim << 11) {
            lim = func_02121114(obj, 1)->h;
            p   = gw();
            if (p->y < lim << 11 && p->y > 0) {
                goto ok;
            }
        }
    }
    p->x                = -1;
    data_021c8c5c->w.y  = -1;
    data_021c8c5c->w.f6 = 0;
    return 0;
ok:
    return 1;
}
