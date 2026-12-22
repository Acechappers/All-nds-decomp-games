#include "m2c.h"
typedef struct {
    s8 p0, p1, count, p3, ofs;
    s8 tab[1];
} D;
typedef struct {
    s32 ids[0x54];
    D *d;
} S;
void func_020e38b8(s32, s32, s8 *);
void func_020e15e8(S *self) {
    D *d   = self->d;
    s8 v   = d->tab[d->ofs];
    s32 i  = (s16) (d->count * 0xC);
    s8 end = i + 0xC;
    if (v == -1) {
        return;
    }
    for (; i < end; i++) {
        func_020e38b8(self->ids[i], v, (s8 *) self->d + 0x1C);
    }
}
