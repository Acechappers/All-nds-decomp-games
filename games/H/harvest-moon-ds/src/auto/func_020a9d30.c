/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_021c8c5c;

static inline s32 get(s32 i) {
    s32 t = data_021c8c5c + 0x5EAC;
    return t + (i - 0x37) * 0x18;
}
static inline void set(s32 i, u16 x) {
    s32 t                  = get(i);
    M2C_FIELD(t, u16 *, 4) = (u16) ((M2C_FIELD(t, u16 *, 4) & ~448) | ((u32) (x << 29) >> 23));
}

void func_020a9d30(void *arg0, s32 v) {
    if (v < 0) {
        v = 0;
    }
    if (v > 4) {
        v = 4;
    }
    set(M2C_FIELD(arg0, s32 *, 4), v);
}
