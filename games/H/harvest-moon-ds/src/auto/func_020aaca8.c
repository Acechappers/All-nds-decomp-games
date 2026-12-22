/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 p0[0x14];
    u8 v;
    u8 p1[0x13];
} R;
typedef struct {
    u8 pad[0x5228];
    R r[1];
} G;
extern u8 *data_021c8c5c;
extern s16 data_0215a96c[];

s32 func_020aaca8(void) {
    u8 *g    = data_021c8c5c;
    s32 best = 2;
    u8 bv    = M2C_FIELD(g + (best - 1) * 0x28, u8 *, 0x523C);
    u32 i;
    i = 0;
    do {
        s32 id = data_0215a96c[i];
        u8 v   = M2C_FIELD(g + (id - 1) * 0x28, u8 *, 0x523C);
        if (bv < v) {
            best = id;
            bv   = v;
        }
        i++;
    } while (i < 13);
    switch (best) {
        case 3:
            return 0x8;
        case 4:
            return 0x10;
        case 7:
            return 0x18;
        case 14:
            return 0x20;
        case 35:
            return 0x28;
        case 36:
            return 0x30;
        case 37:
            return 0x38;
        case 38:
            return 0x40;
        case 39:
            return 0x48;
        case 45:
            return 0x50;
        case 49:
            return 0x58;
        case 50:
            return 0x60;
        case 51:
            return 0x68;
    }
    return 0;
}
