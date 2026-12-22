/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

extern s32 data_021c8c5c;

static inline s32 get(s32 i) {
    s32 t = data_021c8c5c + 0x5EAC;
    return t + (i - 0x37) * 0x18;
}

u8 func_020a9454(void *arg0, u32 arg1) {
    s32 t = get(M2C_FIELD(arg0, s32 *, 4));
    switch (arg1) {
        case 0:
            return M2C_FIELD(t, u8 *, 7);
        case 1:
            return M2C_FIELD(t, u8 *, 8);
        case 2:
            return M2C_FIELD(t, u8 *, 9);
        case 3:
            return M2C_FIELD(t, u8 *, 0xA);
    }
    return 0;
}
