#include "m2c.h"
typedef struct {
    u16 valid[1];
} X;
typedef struct {
    u8 pad[0x30];
    u16 on;
} D;
typedef struct {
    s32 x0, x4, xs, y0, y4, ys;
} C;
typedef struct {
    u16 x, y, touch, validity;
} T;
extern D data_022c8db4;
extern C data_022c8dcc;
void func_02145380(T *d, T *s) {
    u16 t;
    C *c;
    if (data_022c8db4.on == 0) {
        *d = *s;
        return;
    }
    c           = &data_022c8dcc;
    t           = s->touch;
    d->touch    = t;
    d->validity = s->validity;
    if (t == 0) {
        d->x = 0;
        d->y = 0;
        return;
    }
    d->x = (u16) (((s64) (s->x * 4) - c->x0) * c->xs >> 22);
    if ((s16) d->x < 0) {
        d->x = 0;
    } else if ((s16) d->x > 0xFF) {
        d->x = 0xFF;
    }
    d->y = (u16) (((s64) (s->y * 4) - c->y0) * c->ys >> 22);
    if ((s16) d->y < 0) {
        d->y = 0;
    } else if ((s16) d->y > 0xBF) {
        d->y = 0xBF;
    }
}
