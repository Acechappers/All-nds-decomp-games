/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_021c8c5c;

static inline s32 get(s32 i) {
    s32 t = data_021c8c5c + 0x5EAC;
    return t + (i - 0x37) * 0x18;
}
static inline void set(s32 i, u8 x) {
    s32 t                  = get(i);
    M2C_FIELD(t, u8 *, 16) = (u8) ((M2C_FIELD(t, u8 *, 16) & ~0xF8) | ((u32) (x << 27) >> 24));
}

void func_020a9db4(void *arg0, s32 v) {
    if (v < 0) {
        v = 0;
    }
    if (v > 21) {
        v = 21;
    }
    set(M2C_FIELD(arg0, s32 *, 4), v);
}
