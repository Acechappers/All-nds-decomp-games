#include "m2c.h"
typedef struct {
    u8 pad[4];
    u16 *tbl;
    u8 pad8[6];
    u8 xe;
    u8 xf;
    u16 *x10;
    u8 x14;
    u8 pad15[6];
    u8 x1b;
} A;
void func_0212eac0(A *);
void func_0212ea20(A *a, u32 idx, s32 v) {
    u16 *tbl = a->tbl;
    u16 *p;
    if (idx >= (u32) tbl[0] >> 1) {
        idx = 0;
    }
    p      = (u16 *) ((u8 *) tbl + tbl[idx]);
    a->x1b = (*p & 0x8000) ? 1 : 0;
    {
        a->xe  = *p++;
        a->x10 = p;
    }
    a->xf  = idx;
    a->x14 = v;
    if (a->x14 >= a->xe) {
        a->x14 = a->xe - 1;
    }
    func_0212eac0(a);
}
