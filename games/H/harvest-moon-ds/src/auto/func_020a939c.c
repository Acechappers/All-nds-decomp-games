/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_021c8c5c;

static inline s32 get(s32 i) {
    s32 t = data_021c8c5c + 0x5EAC;
    return t + (i - 0x37) * 0x18;
}

void func_020a939c(void *arg0, s32 v) {
    s32 t                   = get(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(t, u16 *, 16) = (u16) ((M2C_FIELD(t, u16 *, 16) & ~2) | ((u32) ((u16) v << 31) >> 30));
}
