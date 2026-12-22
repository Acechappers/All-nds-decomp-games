#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    u8 p[4];
    s8 b0c;
    u8 p0d;
    s8 b0e;
} D;
typedef struct {
    u8 p[4];
    u32 k;
} O;
typedef struct {
    u8 x;
    u8 y;
    u16 h;
} R;
extern R *func_020c596c(void);
extern void func_0212de10(s32, s32, s32, s32, s32);
extern void func_0212dea4(s32, s32, s32, void *);
extern void func_020f7b20(O *, s32, s32, s32, s32, s32, s32);
void func_020fb284(D *d, O *o, s32 a) {
    R *r;
    u16 h;
    d->b0e = 0;
    switch (o->k) {
        default:
            return;
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 9:
            r = func_020c596c();
            h = r->h;
            if (h == 0) {
                return;
            }
            func_0212de10(h, 0, 0x120, 0xF, a);
            func_0212dea4(h, 0x120, 0xF, d);
            d->x   = (r->x + 1) << 12;
            d->y   = (r->y + 1) << 12;
            d->b0c = 3;
            d->b0e = 1;
            func_020f7b20(o, r->x * 2 + 1, r->y * 2 + 1, 2, 2, 1, 1);
            return;
    }
}
