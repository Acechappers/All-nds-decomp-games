/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 rest : 26;
} Flags;

typedef struct {
    u8 pad[0x104];
    Flags fl;
} Movie;

void GX_SetGraphicsMode(u32, u32, u32);
extern Movie *data_ov110_020e3dc0;

void VXmovie_Flip(void) {
    if (data_ov110_020e3dc0->fl.b4 == 0) {
        if (data_ov110_020e3dc0->fl.b1 == 0) {
            GX_SetGraphicsMode(6, 0, 0);
            if (data_ov110_020e3dc0->fl.b5) {
                *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
            }
        } else {
            GX_SetGraphicsMode(2, 0, 0);
            if (data_ov110_020e3dc0->fl.b5) {
                *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x400;
            }
        }
    } else if (data_ov110_020e3dc0->fl.b1 == 0) {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
        if (data_ov110_020e3dc0->fl.b5) {
            GX_SetGraphicsMode(6, 0, 0);
        }
    } else {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x400;
        if (data_ov110_020e3dc0->fl.b5) {
            GX_SetGraphicsMode(2, 0, 0);
        }
    }
    data_ov110_020e3dc0->fl.b1 ^= 1;
}
