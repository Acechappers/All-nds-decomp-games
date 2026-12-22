/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_021c8c5c;

static inline s32 get(s32 i) {
    s32 t = data_021c8c5c + 0x5EAC;
    return t + (i - 0x37) * 0x18;
}

void func_020a94bc(void *arg0, u32 arg1, s32 v) {
    s32 t = get(M2C_FIELD(arg0, s32 *, 4));
    if (v < 0) {
        v = 0;
    }
    if (v > 0xFF) {
        v = 0xFF;
    }
    switch (arg1) {
        case 0:
            M2C_FIELD(t, u8 *, 7) = v;
            break;
        case 1:
            M2C_FIELD(t, u8 *, 8) = v;
            break;
        case 2:
            M2C_FIELD(t, u8 *, 9) = v;
            break;
        case 3:
            M2C_FIELD(t, u8 *, 0xA) = v;
            break;
    }
}
