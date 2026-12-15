/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 w[9];
} S9;
typedef struct {
    s32 vt;
    s32 p4[4];
    s32 f14;
    S9 s18;
    void *f3c;
} Obj;
s64 func_ov004_020c28fc(Obj *, s32, s32, s32, s32);
s64 func_ov004_020b972c(S9 *);
s32 func_ov004_020c83f4(s32);
s32 func_ov004_020c83fc(s32);
s32 func_ov004_020c8404(s32);
s64 func_ov004_020c7710(s32 *, s32);
s32 func_ov004_020c7718(s32 *, s32, s32);
s64 func_ov004_020c29ec(s32 *, s32);
S9 func_ov004_020c29f4(s32 *, s32, s32, s32);
s32 func_ov004_020c1f9c(s32);
s32 func_ov004_020c1fa4(s32);
s32 func_ov004_020c1fac(s32);
void *func_0202f3f8(s32);
void *func_ov004_020c319c(void *, s32, S9 *, s32);
extern u8 data_ov004_020cf358[];

Obj *func_ov004_020c80c4(Obj *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 sp8[1];
    s32 sp4;
    S9 tmp;
    s32 k;
    s32 t;
    void *p;
    func_ov004_020c28fc(self, a1, a2, a3, a4);
    self->vt = (s32) data_ov004_020cf358;
    func_ov004_020b972c(&self->s18);
    func_ov004_020c7710(sp8, func_ov004_020c83f4(a1));
    t         = func_ov004_020c1fa4(a2);
    self->f14 = func_ov004_020c7718(sp8, t, func_ov004_020c1fac(a2));
    func_ov004_020c29ec(&sp4, func_ov004_020c83fc(a1));
    tmp            = func_ov004_020c29f4(&sp4, func_ov004_020c1f9c(a2), func_ov004_020c1fa4(a2), func_ov004_020c1fac(a2));
    self->s18.w[0] = tmp.w[0];
    self->s18.w[1] = tmp.w[1];
    self->s18.w[2] = tmp.w[2];
    self->s18.w[3] = tmp.w[3];
    self->s18.w[4] = tmp.w[4];
    self->s18.w[5] = tmp.w[5];
    self->s18.w[6] = tmp.w[6];
    self->s18.w[7] = tmp.w[7];
    self->s18.w[8] = tmp.w[8];
    p              = func_0202f3f8(0x78);
    if (p != 0) {
        p = func_ov004_020c319c(p, func_ov004_020c8404(a1), &self->s18, a2);
    }
    self->f3c = p;
    return self;
}
