/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 rest : 27;
} Flags;

typedef struct {
    u8 pad[0x104];
    Flags fl;
} Movie;

void *G2S_GetBG2ScrPtr(void);
extern Movie *data_ov110_020e3dc0;

void *VXmovie_GetSubBackBuffer(void) {
    if (data_ov110_020e3dc0->fl.b4) {
        if (data_ov110_020e3dc0->fl.b1) {
            return (void *) 0x6800000;
        }
        return (void *) 0x6820000;
    }
    if (data_ov110_020e3dc0->fl.b1 == 0) {
        return (void *) 0x6600000;
    }
    return G2S_GetBG2ScrPtr();
}
