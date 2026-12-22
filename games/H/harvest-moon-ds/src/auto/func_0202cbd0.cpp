/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
#include "m2c.h"

class VC_0202cbd0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u16 *v4();
    s32 width;
};

extern "C" {

void func_0202cbd0(VC_0202cbd0 *self, s32 x, s32 y, u32 w, u32 h, s32 pal) {
    s32 width = self->width;
    u16 *p    = self->v4() + y * width + x;
    for (u32 j = 0; j < h; j++) {
        for (u32 i = 0; i < w; i++) {
            *p = (*p & 0xFFF) + (pal << 12);
            p++;
        }
        p += self->width - w;
    }
}
}
