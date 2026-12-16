/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000.h"
#include "ov003.h"

void ObjAZtoAreaAZ(s32 *, s32 *);

void getPolForKage(s32 x, s32 z, Ov003Vec *out, s32 scale) {
    s32 i;
    s32 a;
    s32 b;
    s32 az;
    s32 ax;
    Ov003Vec *t;
    s32 idx;

    ax = ((x / 4) & 0xfff) - 0x800;
    az = ((z / 4) & 0xfff) - 0x800;
    ObjAZtoAreaAZ(&x, &z);
    idx = z * 0x28 + x;
    a   = data_ov000_02051548->area->slope[idx].a;
    b   = data_ov000_02051548->area->slope[idx].b;
    t   = data_ov003_020a7c40;
    for (i = 0; i < 4; i++) {
        out->x = scale * t->x / 16;
        out->z = scale * t->z / 16;
        out->y = -(a * (out->x + ax) + b * (az + out->z)) / 1000;
        t++;
        out++;
    }
}
