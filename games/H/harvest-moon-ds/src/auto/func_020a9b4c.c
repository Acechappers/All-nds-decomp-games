/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_021c8c5c;

static inline s32 get(s32 i) {
    s32 t = data_021c8c5c + 0x5EAC;
    return t + (i - 0x37) * 0x18;
}

void func_020a9b4c(void *arg0, s32 v) {
    s32 t                  = get(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(t, u8 *, 17) = (u8) ((M2C_FIELD(t, u8 *, 17) & ~4) | ((u32) ((u8) v << 31) >> 29));
}
